#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;
    while (T--) {
        ll n, m;
        cin >> n >> m;
        vector<ll> a(n);
        ll total = 0;
        for(auto &x : a){
            cin >> x;
            total += x;
        }

        sort(a.begin(), a.end());
        ll ans = LLONG_MAX;
        for(ll i=0; i<n; i++){
            ll cur = (total - a[i]*n) + m*i;
            ans = min(ans, cur);
        }
        cout << ans << '\n';
    }
    
    return 0;
}