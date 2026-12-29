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
        vector<int> a(n);
        for(int &x : a) 
            cin >> x;

        bool sum[1000] = {false};
        for(int i=0; i<n; i++){
            for(int j=0; j<n; j++) 
                sum[a[i]+a[j]] = true;
        }

        int count = 0;
        for(int x : a) 
            count += sum[x];
        cout << count << '\n';
    }

    return 0;
}