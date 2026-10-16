/**
 * Author: pierreoria
 * Date: 2026-09-29
 * License: CC0
 * Source: cp-algorithms (minimum stack / deque), written independently
 * Description: Max of every window of length $k$
 * ($1 \le k \le n$); result has $n-k+1$ entries. For min,
 * flip the pop comparison to \texttt{>=} (or negate values).
 * Time: O(N)
 * Status: stress-tested vs brute force
 */
#pragma once

vi slidingMax(vi& a, int k) {
	deque<int> q; vi r;
	rep(i,0,sz(a)) {
		while (!q.empty() && a[q.back()] <= a[i]) q.pop_back();
		q.push_back(i);
		if (q.front() <= i-k) q.pop_front();
		if (i >= k-1) r.push_back(a[q.front()]);
	}
	return r;
}
