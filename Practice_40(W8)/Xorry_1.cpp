#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--){
        long long x;
        cin >> x;

        long long msb = x;
        while(msb & (msb-1)) 
            msb &= (msb-1);

        cout << x-msb << " " << msb << endl;
    }

    return 0;
}