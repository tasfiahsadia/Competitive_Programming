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
        vector<pair<int, int>> v;

        for(int i=1; i <= n; i++){
            int a;
            cin >> a;
            v.push_back({a, i});
        }

        sort(v.begin(), v.end());
        for(int i=0; i<n; i++) 
            cout << v[i].second << " ";
        
        cout << '\n';
    }
    
    return 0;
}