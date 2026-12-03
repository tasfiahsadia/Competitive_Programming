#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--){
        int n, k;
        cin >> n >> k;
        vector<bool> cvr(k, false);
        for(int i=0; i<n; i++){
            char s[201];
            cin >> s;
            int ones = 0, pos = -1;
            for(int i=0; i<k; i++){
                if(s[i] == '1'){
                    ones++;
                    pos = i;
                }
            }
            if(ones == 1) 
                cvr[pos] = true;
        }
        bool ok = true;
        for(int i=0; i<k; i++)
            if(!cvr[i]) 
                ok = false;
        cout << (ok ? "YES" : "NO") << endl;
    }
    return 0;
}