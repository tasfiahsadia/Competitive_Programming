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
        for (auto &x : a) 
            cin >> x;

        int count = 0;
        for(int i=1; i<n; i++){
            if(a[i] == a[i-1]) 
                continue;
            bool found = false;
            for(int j=0; j<i; j++){
                if(a[j] == a[i]){ 
                    found = true; 
                    break; 
                }
            }
            if(found) 
                count++;
        }
        cout << count << '\n';
    }

    return 0;
}