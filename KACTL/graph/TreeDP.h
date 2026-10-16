/**
 * Author: pierreoria
 * Date: 2026-09-29
 * License: CC0
 * Source: cp-algorithms (rerooting technique), written independently
 * Description: Iterative (no recursion depth issues) tree
 * helpers on an adjacency list. \texttt{TreeInfo}: parent,
 * BFS order (parents first), subtree size, depth.
 * \texttt{ecc(g)}: for every node, the max distance to any
 * node (rerooting). Diameter = max of ecc, radius = min.
 * For your own DP: loop \texttt{ord} backwards to combine
 * children into parents, forwards to push info down.
 * Time: O(N)
 * Status: stress-tested vs BFS
 */
#pragma once

struct TreeInfo {
	vi par, ord, sub, dep;
	TreeInfo(vector<vi>& g, int r = 0) :
			par(sz(g), -1), sub(sz(g), 1), dep(sz(g)) {
		ord.push_back(r);
		rep(i,0,sz(ord)) {
			int u = ord[i];
			for (int v : g[u]) if (v != par[u]) {
				par[v] = u; dep[v] = dep[u] + 1; ord.push_back(v);
			}
		}
		for (int i = sz(ord); i-- > 1;) sub[par[ord[i]]] += sub[ord[i]];
	}
};

vi ecc(vector<vi>& g) {
	TreeInfo t(g); int n = sz(g);
	vi d1(n), d2(n), up(n), r(n);
	for (int i = n; i-- > 1;) {
		int u = t.ord[i], p = t.par[u], v = d1[u] + 1;
		if (v > d1[p]) { d2[p] = d1[p]; d1[p] = v; }
		else if (v > d2[p]) d2[p] = v;
	}
	rep(i,1,n) {
		int u = t.ord[i], p = t.par[u];
		up[u] = 1 + max(up[p], d1[u]+1 == d1[p] ? d2[p] : d1[p]);
	}
	rep(i,0,n) r[i] = max(d1[i], up[i]);
	return r;
}
