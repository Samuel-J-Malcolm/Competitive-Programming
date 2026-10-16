/**
 * Author: pierreoria
 * Date: 2026-09-29
 * License: CC0
 * Source: cp-algorithms / folklore, written independently
 * Description: Standard DP skeletons. \texttt{lcs}, \texttt{editDist}
 * (Levenshtein), \texttt{knap} (0/1, or unbounded if \texttt{unb};
 * weights $\ge1$), \texttt{tsp} (min Hamiltonian cycle through
 * 0, $n\le 20$, 1e18 if none), \texttt{digitCnt}: $\#x\in[0,N]$
 * with digit sum $s$ (edit the digit transition for other
 * properties), \texttt{compress}. Submask enumeration:
 * \texttt{for (int s=m;;s=(s-1)\&m) \{ ...; if(!s) break; \}}
 * Time: O(nm), O(nW), O(2^n n^2), O(digits * s * 10)
 * Status: stress-tested vs brute force
 */
#pragma once
 
int lcs(string& a, string& b) {
	vector<vi> d(sz(a)+1, vi(sz(b)+1));
	rep(i,0,sz(a)) rep(j,0,sz(b))
		d[i+1][j+1] = a[i] == b[j] ? d[i][j]+1 : max(d[i][j+1], d[i+1][j]);
	return d[sz(a)][sz(b)];
}
int editDist(string& a, string& b) {
	int n = sz(a), m = sz(b);
	vector<vi> d(n+1, vi(m+1));
	rep(i,0,n+1) d[i][0] = i;
	rep(j,0,m+1) d[0][j] = j;
	rep(i,0,n) rep(j,0,m)
		d[i+1][j+1] = min({d[i][j] + (a[i] != b[j]),
											 d[i][j+1] + 1, d[i+1][j] + 1});
	return d[n][m];
}
ll knap(vi& w, vector<ll>& v, int W, bool unb = 0) {
	vector<ll> d(W+1);
	rep(i,0,sz(w)) rep(t,0,W-w[i]+1) {
		int c = unb ? w[i]+t : W-t;
		d[c] = max(d[c], d[c-w[i]] + v[i]);
	}
	return d[W];
}
ll tsp(vector<vector<ll>>& d) {
	int n = sz(d); const ll INF = 1e18;
	vector<vector<ll>> dp(1<<n, vector<ll>(n, INF));
	dp[1][0] = 0;
	rep(m,1,1<<n) rep(i,0,n) if (dp[m][i] < INF)
		rep(j,0,n) if (!(m>>j & 1))
			dp[m|1<<j][j] = min(dp[m|1<<j][j], dp[m][i] + d[i][j]);
	ll r = INF;
	rep(i,0,n) if (dp[(1<<n)-1][i] < INF)
		r = min(r, dp[(1<<n)-1][i] + d[i][0]);
	return r;
}
ll digitCnt(ll N, int s) {
	string d = to_string(N); int ts = 0; // ts: digit sum of tight prefix
	vector<ll> f(s+1); // f[j]: prefixes already < N with sum j
	for (char ch : d) {
		int c = ch - 48;
		vector<ll> g(s+1);
		rep(j,0,s+1) rep(e,0,10) if (j+e <= s) g[j+e] += f[j];
		rep(e,0,c) if (ts+e <= s) g[ts+e]++;
		ts += c; f = g;
	}
	return f[s] + (ts == s);
}
vi compress(vi v) { // id = lower_bound(all(v),x)-v.begin()
	sort(all(v)); v.erase(unique(all(v)), v.end());
	return v;
}
 
