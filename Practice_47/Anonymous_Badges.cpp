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
        vector<int> freq(n+1, 0);
        for(int i=0; i<n; i++){
            int x;
            cin >> x;
            freq[x]++;
        }

        int single_count = 0;
        for(int i=1; i<=n; i++){
            if(freq[i] == 1) 
                single_count++;
        }

        if(single_count >= 2) 
            cout << n-single_count+2 << '\n';
        else 
            cout << n << '\n';
    }

    return 0;
}