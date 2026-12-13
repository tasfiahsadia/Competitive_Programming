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

        int m = (n%2 == 1) ? n : n-1; 

        vector<int> p;
        for(int i=1; i <= m; i++){
            int v = (2*i) % m;

            if(v == 0) 
                v = m;
            p.push_back(v);
        }
        if(n%2 == 0) 
            p.push_back(n);

        for(int i=0; i<n; i++){
            cout << p[i];
            if (i == n-1)
                cout << '\n';
            else
                cout << ' ';
        }
    }
    return 0;
}