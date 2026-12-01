#include <bits/stdc++.h>
using namespace std;
#define int long long int
#define yes cout << "YES" << endl;
#define no cout << "NO" << endl;
#define nn "\n" 
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define read(x) int x; cin >> x;
#define readv(v, n) vector<int> v(n); for (auto &i : v) cin >> i;
#define sz(x) (int)(x).size()
#define gcd(a, b) __gcd(a, b)
#define lcm(a, b) ((a) / gcd(a, b) * (b))
#define vi vector<int>
#define pb push_back
#define ppb pop_back

void solve() {
    int l, a, b; cin >> l >> a >> b; 
    vector<bool>str(l, false), blb(l, false); 

    int cur = 0; 
    while(!str[cur]){
        str[cur] = true; 
        cur = (cur + a) % l; 
    }

    cur = 0; 
    while(!blb[cur]){
        blb[cur] = true; 
        cur = (cur + b) % l; 
    }

    int cnt = 0; 
    for(int i = 0; i < l; i++){
        if(str[i] and blb[i]) cnt++; 
    }

    cout << cnt << nn; 
}

int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int t; cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}