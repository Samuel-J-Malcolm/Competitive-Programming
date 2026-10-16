/**
 * Author: pierreoria
 * Date: 2026-09-29
 * License: CC0
 * Source: cp-algorithms (sieve, factorization), written independently
 * Description: Smallest-prime-factor sieve; \texttt{factorize}
 * returns primes with multiplicity in $O(\log x)$ (needs
 * $x \le n$). \texttt{divisorSieve}: $d[i]$ = number of
 * divisors and $\sigma[i]$ = sum of divisors, for $i \le n$.
 * Time: O(N \log \log N) sieve, O(N \log N) divisor sieve
 * Status: stress-tested vs trial division
 */
#pragma once

vi spfSieve(int n) {
	vi s(n+1);
	rep(i,2,n+1) if (!s[i])
		for (int j = i; j <= n; j += i) if (!s[j]) s[j] = i;
	return s;
}
vi factorize(int x, vi& s) {
	vi r;
	for (; x > 1; x /= s[x]) r.push_back(s[x]);
	return r;
}
void divisorSieve(int n, vector<ll>& d, vector<ll>& sigma) {
	d.assign(n+1, 0); sigma.assign(n+1, 0);
	rep(i,1,n+1) for (int j = i; j <= n; j += i)
		d[j]++, sigma[j] += i;
}
