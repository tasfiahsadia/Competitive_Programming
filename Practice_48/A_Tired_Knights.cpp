#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        
        int ans = INT_MIN;

        for(int i=0; i<n; i++){
            int x;
            cin >> x;

            if(i == 0 || i == n-1)
                ans = max(ans, x-1);
            else
                ans = max(ans, x-2);
        }
        cout << ans << '\n';
    }

    return 0;
}