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
        long long s = (1LL << 30)-1; 
        for(int i=0; i<n; i++){
            long long x;
            cin >> x;
            s &= x;
        }
        cout << s << '\n';
    }
    return 0;
}