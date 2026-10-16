/**
 * Author: 
 * Description: 
 */

void solve(){
    int n; cin >> n;
    vi v(n);
    for(auto &x: v) cin >> x;
    vi sz1(n+1, 0);
    int i = 0, j = 0;
    while(i < n){
        int aux = v[i]; 
        j = i;
        while(j < n && v[j] <= aux) j++;
        sz1[j-i]++;
        i = j;
    }   
    
    for(int i = 1; i<=n; i++){
        if(sz1[i]){
            int rem = (sz1[i] - 1)/2;
            if(rem){
                sz1[i] -= 2* rem;
                sz1[2*i] += rem;
            }
        }
    }

    vector<int>sz12;
    for(int i = 1; i<=n; i++){
        for(int j = 0; j<sz1[i]; j++){
            sz12.push_back(i);
        }
    }

    bitset<250001>b;
    b[0] = 1;
    for(int x: sz12){
        b |= b << x;
    }

    cout << (b[n/2] ? "Yes" : "No") << endll;
}
