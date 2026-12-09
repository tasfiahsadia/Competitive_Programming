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
        int minimum = INT_MAX;
        for(int i=0; i<n; i++){
            cin >> a[i];
            minimum = min(minimum, a[i]);  
        }
        
        long long total = 0;
        for(int i=0; i<n; i++) 
            total += min(a[i], 2*minimum);
        
        cout << total << '\n';
    }

    return 0;
}