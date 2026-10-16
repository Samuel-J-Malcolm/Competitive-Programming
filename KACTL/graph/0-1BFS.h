/**
 * Author: pierreoria
 * Date: 2026-09-29
 * License: CC0
 * Description: Shortest paths from a source when all edge
 * weights are 0 or 1. Uses a deque: push weight-0 edges to
 * the front, weight-1 edges to the back.
 * Time: O(V + E)
 * Status: stress-tested against Dijkstra
 */
#pragma once
void zeroOneBFS(
    int s,
    vi& d,
    const vector<vector<pii>>& adj,
    vi& p
) {
    int n = adj.size();
    const int INF = 1e9;
    d.assign(n,INF);
    p.assign(n, -1);

    vi q0, q1;

    d[s] = 0;
    q0.push_back(s);

    while (!q0.empty()) {
        int v = q0.back();
        q0.pop_back();

        for (auto [u, w] : adj[v]) {
            if (d[v] + w < d[u]) {
                d[u] = d[v] + w;
                p[u] = v;  // predecessor

                if (w == 0)
                    q0.push_back(u);
                else
                    q1.push_back(u);
            }
        }

        if (q0.empty())
            swap(q0, q1);
    }

}