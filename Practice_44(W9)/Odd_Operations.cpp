#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--){
        string s;
        cin >> s;
        int n = s.size();
        int last = s[n-1] - '0';

        if(last%2 == 1){
            cout << 0 << '\n';
            continue;
        }

        bool hasOdd = false;
        int mx = 0;
        for(char c : s){
            int d = c-'0';
            if(d % 2 == 1) 
                hasOdd = true;
            mx = max(mx, d);
        }

        if(hasOdd) 
            cout << 1 << '\n';
        else if(n == 1) 
            cout << -1 << '\n';
        else if(mx > last) 
            cout << 2 << '\n';
        else
            cout << 3 << '\n';
    }

    return 0;
}