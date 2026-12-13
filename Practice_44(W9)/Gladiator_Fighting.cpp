#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--){
        long long n;
        cin >> n;

        long long mn = n-2;
        long long mx = (n-1)*(n-2) / 2;
        cout << mn << " " << mx << endl;
    }

    return 0;
}