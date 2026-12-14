#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--){
        int n, x, k;
        cin >> n >> x >> k;
        vector<int> a(n);
        for (int i = 0; i < n; i++) 
            cin >> a[i];

        sort(a.begin(), a.end(), greater<int>());

        int best = n+1;
        for(int i = 0; i <= k; i++){
            int score = x + 100 * i;
            int cnt = 0;
           
            for(int j = i; j < n; j++){
                if(a[j] > score) 
                    cnt++;
            }
            best = min(best, cnt+1);
        }
        cout << best << endl;
    }
    
    return 0;
}