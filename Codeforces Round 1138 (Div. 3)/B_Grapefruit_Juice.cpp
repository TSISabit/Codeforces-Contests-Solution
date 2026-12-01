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
    int n, k, p; cin >> n >> k >> p; 
    readv(a, n); 

    sort(all(a)); 
    
    vi pre(n + 1, 0); 
    for(int i = 0; i < n; i++) pre[i + 1] = pre[i] + a[i]; 
    int ans = 0; 
    for(int i = 0; i * k <= n; i++){
        int cur = i * p + (pre[n] - pre[i * k]); 
        ans = max(ans, cur); 
    }

    cout << ans << nn; 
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