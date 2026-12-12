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
        bool odd= false, even = false;
        for(int i=1; i <= n; i++){
            int x;
            cin >> x;
            if(x == 1){
                if(i%2 == 1) 
                    odd= true;
                else 
                    even = true;
            }
        }
        if(odd && even) 
            cout << "No" << '\n';
        else 
            cout << "Yes" << '\n';
    }
    return 0;
}