#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--){
        int n, x;
        cin >> n >> x;
  
        long long cost = 0, fx = x;
        int mx = 0;
        for (int i = 0; i < n; i++){
            int a;
            cin >> a;
            mx = max(mx, a);
            cost += mx;
            fx += max(mx, x);
            cout << max(fx, cost + max(mx, x)) << ' ';
        }
        cout << '\n';
    }

    return 0;
}