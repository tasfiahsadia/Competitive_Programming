#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--){
        int n, m;
        cin >> n >> m;

        vector<string> s(n);
        vector<int> cnt(m, 0);

        for(auto &row : s){
            cin >> row;
            for(int j=0; j<m; j++){
                if(row[j] == '#') 
                    cnt[j]++;
            }
        }

        vector<string> target(n);
        for(auto &row : target) 
            row.assign(m, '.');

        for(int i=1; i <= n; i++){
            for(int j=0; j < m; j++){
                if(cnt[j] >= i) 
                    target[i-1][j] = '#';
            }
        }
        sort(s.begin(), s.end());
        sort(target.begin(), target.end());

        cout << (s == target ? "YES" : "NO") << '\n';
    }

    return 0;
}