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
        int a = 0;
        for(int i=0; i<n; i++){
            int x;
            cin >> x;
            a ^= x;          
        }
        
        if(n%2 == 1) 
            cout << a << '\n';   
        else {
            if(a == 0) 
                cout << 0 << '\n';   
            else 
                cout << -1 << '\n';      
        }
    }

    return 0;
}