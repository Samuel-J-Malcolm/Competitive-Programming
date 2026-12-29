/*
Link: https://codeforces.com/group/VyuYdsEvzv/contest/727056/problem/F
Rating:
Platform:
Duration: 
*/

#include <bits/stdc++.h>
using namespace std;
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
#include <bits/stdc++.h>
#include <iomanip>

typedef __gnu_pbds::tree<int, __gnu_pbds::null_type, std::less<int>, __gnu_pbds::rb_tree_tag, __gnu_pbds::tree_order_statistics_node_update> ordered_set;

using str = string;

using ll  = long long;
using ull = unsigned long long;
using ld  = long double;

using pintint = pair<int, int>;
using pintl = pair<int, ll>;
using pll = pair<ll, ll>;

using vint  = vector<int>;
using vll = vector<ll>;
using vvint = vector<vint>;
using vvll = vector<vll>;
using vpll = vector<pll>;
using vpintint = vector<pintint>;
using vstr = vector<str>;


// Macros
#define pb    push_back
#define eb    emplace_back
#define mp    make_pair
#define fi    first
#define se    second
#define all(x)  (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define sz(x)   (ll)(x).size()
#define rep(i, a, b) for (ll i = (a); i < (b); i++)
#define repp(i, a, b, c) for (ll i = (a); i < (b); i+=c)
#define repn(i, a, b, c) for (ll i = (a); i > (b); i-=c)

#include <bit> // Required for bit operations

#define NO cout << ("No"); return;
#define YES cout << ("Yes"); return;

#ifdef LOCAL
#define dbg(x) cout << #x << " = " << x << "\n"
#else
#define dbg(x)
#endif

#define outr(x) out(x); return;

int bw(unsigned long long x) {
    return x == 0 ? 0 : 64 - __builtin_clzll(x);
}

// Constants
const ll INF  = 1e18;
const ll INF32 = 1e9;
const ld  EPS = 1e-9;
const ll  MOD = 1e9 + 7;

void printstruct(const vll& s){
    for(auto& c: s){
        cout << c << " ";
    }
    cout << ("\n");    
}

void printstruct(const vector<string>& s){
    for(auto& c: s){
        cout << c << " ";
    }
    cout << ("\n");    
}

void printstruct(const vint& s){
    for(auto& c: s){
        cout << c << " ";
    }
    cout << ("\n");    
}



#ifdef LOCAL
#define ps(x) printstruct(x) << "\n"
#else
#define ps(x)
#endif

template<typename... Args>
void in(Args&... args) {
    ((cin >> args), ...);
}

template<typename... Args>
void out(const Args&... args) {
    size_t n = 0;
    ((cout << args), ...);
}

template<typename... Args>
void outs(const Args&... args) {
    size_t n = 0;
    ((cout << args << (++n != sizeof...(args) ? " " : "")), ...);
}

int max(vint v){
    int m = numeric_limits<int>::min();
    for(int i: v){
        m = max(i,m);
    }
    return m;
}

int min(vint v){
    int m = numeric_limits<int>::max();
    for(int i: v){
        m = min(i,m);
    }
    return m;
}

ll max(vll v){
    ll m = numeric_limits<ll>::min();
    for(ll i: v){
        m = max(i,m);
    }
    return m;
}

ll min(vll v){
    ll m = numeric_limits<ll>::max();
    for(ll i: v){
        m = min(i,m);
    }
    return m;
}


void solve(){
    ll m = 0,n = 0,k = 0,x = 0,inp = 0;
    bool b;
    str s;
    in(m);
    in(n);

    vector<string> v(m);

    rep(i,0,m){
        in(v[i]);
    }
    bool works = false;
    if(m % 3 == 0){
        works = true;
        rep(i,0,n){
            rep(j,0,m/3){
                if(v[j][i] != v[0][0]){
                    works = false;
                }
                if(v[j+m/3][i] != v[m/3][0]){
                    works = false;
                }
                if(v[j+2*m/3][i] != v[2*m/3][0]){
                    works = false;
                }
            }
        }
    }
    
    if(works){
        set<char> c = {v[0][0],v[m/3][0],v[2*m/3][0]};
        if(sz(c) == 3){
            out("YES");
            return;
        }
    }
    if(n % 3 == 0){
        works = true;
        rep(i,0,n/3){
            rep(j,0,m){
                if(v[j][i] != v[0][0]){
                    works = false;
                }
                if(v[j][i+n/3] != v[0][n/3]){
                    works = false;
                }
                if(v[j][i+2*n/3] != v[0][2*n/3]){
                    works = false;
                }
            }
        }
    }
    if(works){
        set<char> c = {v[0][n/3],v[0][0],v[0][2*n/3]};
        if(sz(c) == 3){
            out("YES");
            return;
        }
    }
    out("NO");
    
    

}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    bool multi = true;
    multi = false;
    ll t = 1;
    if(multi){
        cin >> t;
    }
    
    while (t--){
        solve();
        if(multi){
            out("\n");
        }
    }
    return 0;
}
