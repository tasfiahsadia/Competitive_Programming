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
        int l = 0, m = 0, r = 0;
        for(int i=0; i<n; i++){
            long long a;
            cin >> a;

            if(a < x) 
                l++;
            else if(a == x) 
                m++;
            else 
                r++;
        }

        if(l > 0 && r > 0 && m == 0)
            cout << "No" << '\n';
        else
            cout << "Yes" << '\n';
    }
    
    return 0;
}