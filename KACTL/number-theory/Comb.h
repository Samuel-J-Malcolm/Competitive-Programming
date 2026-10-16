/**
 * Author: pierreoria
 * Date: 2026-09-29
 * License: CC0
 * Description: Factorial tables for binomials mod a prime.
 * Build in O(N), then $C(n,k)$, $P(n,k)$, Catalan in O(1).
 * Needs $N < mod$, mod prime, and \texttt{modpow} from
 * ModPow.h. Catalan(n) needs a table of size $\ge 2n$.
 * Time: O(N + \log mod) build, O(1) per query
 * Status: stress-tested vs Pascal (small n)
 */
#pragma once
 
#include "../number-theory/ModPow.h"
 
struct Comb {
	vector<ll> f, fi;
	Comb(int n) : f(n+1), fi(n+1) {
		f[0] = 1;
		rep(i,1,n+1) f[i] = f[i-1] * i % mod;
		fi[n] = modpow(f[n], mod-2);
		for (int i = n; i; i--) fi[i-1] = fi[i] * i % mod;
	}
	ll C(int n, int k) {
		if (k < 0 || k > n) return 0;
		return f[n] * fi[k] % mod * fi[n-k] % mod;
	}
	ll P(int n, int k) {
		if (k < 0 || k > n) return 0;
		return f[n] * fi[n-k] % mod;
	}
	ll cat(int n) { // needs table size >= 2n
		return (C(2*n,n) - C(2*n,n+1) + mod) % mod;
	}
};
