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
        vector<long long> a(n);
        for(auto &x : a) 
            cin >> x;

        sort(a.rbegin(), a.rend()); 
        if(n >= 2 && a[0] == a[1]) 
            swap(a[1], a[n-1]); 

        for (int i=0; i<n; i++){
            cout << a[i];
            if(i == n-1) 
                cout << "\n";
            else 
                cout << " ";
        }
    }

    return 0;
}