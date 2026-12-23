#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--){
        int a, b, d;
        cin >> a >> b >> d;

        int l = abs(a-b);
        if(d < l)
            cout << 0 << endl;
        else if(d == l)
            cout << d+1 << endl;
        else if((d-l)%2 == 0)
            cout << 2 << endl;
        else
            cout << 0 << endl;
    }

    return 0;
}