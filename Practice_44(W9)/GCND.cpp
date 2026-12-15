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
        vector<long long> a(n);
        long long mx = 0;
        for(auto &x : a){
            cin >> x;
            mx = max(mx, x);
        }

        int cnt_max = 0;  
        int prev = 0; 
        for(auto x : a){
            if(x == mx) 
                cnt_max++;
            else if(x == mx-1) 
                prev++;
        }

        if (cnt_max == 1 && prev == n-1)
            cout << mx-2 << '\n';
        else
            cout << mx-1 << '\n';
    } 
       
    return 0;
}