#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--){
        int n;
        string s;
        cin >> n >> s;

        ll cnt00 = 0, cnt11 = 0, m = 0;
        for(int i = 0; i<n-1; i++){
            if(s[i] == '0' && s[i+1] == '0') 
                cnt00++;
            if(s[i] == '1' && s[i+1] == '1') 
                cnt11++;
        }
        for(int i=1; i < n-1; i++){
            if(s[i] == '0') 
                m++;
        }

        ll d = cnt00 - cnt11;
        ll ans;
        if(d <= 0) 
            ans = 0;
        else if(2*m >= d) 
            ans = (d+1)/2;
        else 
            ans = m+(d - 2*m);
        cout << ans << '\n';
    }

    return 0;
}