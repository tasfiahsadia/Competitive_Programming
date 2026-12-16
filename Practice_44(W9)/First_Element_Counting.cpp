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
        vector<pair<long long, int>> a(n);
        for(int i = 0; i < n; i++){
            cin >> a[i].first;
            a[i].second = i;
        }

        sort(a.begin(), a.end());
        vector<long long> ans(n, 1);   
        for(int k=0; k < n-1; k++){
            long long p = a[k].first;
            long long q = a[k+1].first;
            long long mid = (p+q) / 2;
            ans[a[k].second] += mid-p;       
            ans[a[k+1].second] += q-mid-1;    
        }

        ans[a[0].second] = -1;
        ans[a[n-1].second] = -1;

        for(int i=0; i<n; i++) 
            cout << ans[i] << " ";
        cout << endl;
    }
    return 0;
}