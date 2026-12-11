#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<int> idx(n+1);        
        for(int i=0; i<n; i++){
            int x;
            cin >> x;
            idx[x] = i+1;
        }

        long long ans = 0;
        int initially = 1;
        for(int j=n; j >= 1; j--){
            ans += abs(initially - idx[j]);
            initially = idx[j];
        }

        cout << ans << '\n';
    }

    return 0;
}