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

        int freq[26] = {0};
        bool ok = true;
        for(char c : s){
            freq[c-'a']++;
            
            if(freq[c-'a'] > 2) 
                ok = false;
        }
        cout << (ok ? "YES" : "NO") << '\n';
    }

    return 0;
}