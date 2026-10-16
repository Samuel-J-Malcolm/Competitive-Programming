/**
 * Author: ChatGPT
 * Description: Stress Test
 * Fast solution in fast
 * slow solution in slow
 * random test in gen
 */
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
mt19937 rng(12345);
int R(int a, int b) { return int(rng() % (b-a+1)) + a; }

vector<int> gen() { // random SMALL test (edit per problem)
	vector<int> a(R(1, 8));
	for (int& x : a) x = R(-5, 5);
	return a;
}
ll slow(vector<int>& a) { // example: max subarray sum
	ll best = LLONG_MIN;
	for (int i = 0; i < a.size(); i++) {
		ll s = 0;
		for (int j = i; j < a.size(); j++) s += a[j], best = max(best, s);
	}
	return best;
}
ll fast(vector<int>& a) {
	ll best = LLONG_MIN, cur = 0;
	for (int x : a) cur = max<ll>(x, cur + x), best = max(best, cur);
	return best;
}
int main() {
	for (int it = 0; it < 300000; it++) {
		vector<int> a = gen();
		ll f = fast(a), s = slow(a);
		if (f != s) {
			printf("DIFF test %d: fast=%lld slow=%lld\n%d\n", it, f, s, (int)a.size());
			for (int x : a) printf("%d ", x);
			puts(""); return 1;
		}
	}
	puts("no difference found");
}