/**
 * Author: CP_Algorithms
 * Source: cp-algorithms.com 
 * Time: O(m log n)
 * Description: s is the starting vertex
 * d is the distance to each vertex
 * p is the predecessor of each path
 */
#pragma once
void dijkstra(ll s, vector<ll>& d, vector<ll>& p,vector<vector<pair<ll,ll>>>& adj) {
    ll INF = 1e18;
    ll n = adj.size();
    d.assign(n, INF);
    p.assign(n, -1);

    d[s] = 0;
    using pll = pair<ll, ll>;
    priority_queue<pll, vector<pll>, greater<pll>> q;
    q.push({0LL, s});
    while (!q.empty()) {
        ll v = q.top().second;
        ll d_v = q.top().first;
        q.pop();
        if (d_v != d[v])
            continue;

        for (auto edge : adj[v]) {
            ll to = edge.first;
            ll len = edge.second;

            if (d[v] + len < d[to]) {
                d[to] = d[v] + len;
                p[to] = v;
                q.push({d[to], to});
            }
        }
    }
}