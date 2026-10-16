/**
 * Author: pierreoria
 * Date: 2026-09-29
 * License: CC0
 * Source: cp-algorithms (MST, Kruskal), written independently
 * Description: Minimum spanning forest. Edges are $\{w,a,b\}$
 * (sorted in place). Returns total weight; chosen edges are
 * appended to \texttt{out} if given. Graph is connected iff
 * \texttt{sz(*out) == n-1}.
 * Time: O(E \log E)
 * Status: stress-tested vs Prim
 */


typedef array<ll,3> Edge; // {w, a, b}
ll kruskal(int n, vector<Edge>& es, vector<Edge>* out = 0) {
	sort(all(es));
	UF uf(n); ll tot = 0;
	for (Edge& e : es) if (uf.join(e[1], e[2])) {
		tot += e[0];
		if (out) out->push_back(e);
	}
	return tot;
}
