#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--){
        long long x, k;
        cin >> x >> k;

        long long minimum, maximum;
        minimum = (3*k) / 2;
        maximum = (5*k +1) / 2;

        if(x >= minimum && x <= maximum) 
            cout << "YES" << '\n';
        else 
            cout << "NO" << '\n';
    }
    
    return 0;
}