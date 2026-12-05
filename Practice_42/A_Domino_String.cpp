#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--){
        int n;
        string s;
        cin >> n >> s;

        int i = 0;
        for(i=1; i<n; i++){
            if(s[i] != s[i-1]){
                break;
            }
        }
        cout << i << endl;

    }
    return 0;
}