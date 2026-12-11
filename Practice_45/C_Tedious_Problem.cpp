#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--){
        int n;
        long long x;
        cin >> n >> x;
        vector<int> a(n+1); 

        bool flag = false;
        string ans = "";
        long long prv_val = 0;

        for(int i=1; i<=n; i++){
            cin >> a[i];

            long long min_val = LLONG_MAX;
            char c = '?';

            if(a[i] >= prv_val && a[i] < min_val){
                min_val = a[i];
                c = '-';
            }

            if(a[i]+x >= prv_val && a[i]+x < min_val){
                min_val = a[i]+x;
                c = '+';
            }

            if(a[i]*x >= prv_val && a[i]*x < min_val){
                min_val = a[i]*x;
                c = '*';
            }

            if(c == '?')
                flag = true;
            else{
                ans += c;
                prv_val = min_val;
            }
        }

        if(flag) 
            cout << -1 << "\n";
        else 
            cout << ans << "\n";
    }

    return 0;
}