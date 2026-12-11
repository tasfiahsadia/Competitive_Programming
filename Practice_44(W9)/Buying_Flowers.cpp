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

        if(n%3 == 0)
            cout << 5*(n/3) << endl;
        else if(n%3 == 1)
            cout << 5*((n-4)/3) + (2*4) << endl;
        else
            cout << 5*((n-2)/3) + 4 << endl;
    }

    return 0;
}