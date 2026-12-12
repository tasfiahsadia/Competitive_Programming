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
        vector<int> a(n);
        for(int i=0; i<n; i++) 
            cin >> a[i];

        int ans = -1;
        for(int i=0; i+1 < n; i++){
            if(a[i] > a[i+1]){
                ans = i+1;          
                break;
            }
        }

        if(ans == -1) 
            cout << -1 << '\n';
        else 
            cout << ans << " " << ans+1 << '\n';
    }

    return 0;
}