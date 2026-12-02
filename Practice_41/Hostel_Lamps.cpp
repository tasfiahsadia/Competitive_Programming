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
        vector<int> lamp(n+1, 0);

        for(int i=1; i<=n; i++){
            for(int j=i; j<=n; j += i)
                lamp[j] ^= 1;

            if(lamp[i] == 1 && i+1 <= n)
                lamp[i+1] ^= 1;
        }

        int cnt = 0;
        for(int i=1; i<=n; i++)
            cnt += lamp[i];
        cout << cnt << '\n';
    }
    
    return 0;
}