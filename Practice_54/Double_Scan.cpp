#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--){
        int n, x;
        cin >> n >> x;

        multiset<int> ms;
        int sum = 0;

        for(int i=0; i<n; i++){
            int a;
            cin >> a;
            ms.insert(a);
            sum += a;
        }

        if(ms.count(x-sum) == 1)
            cout << "YES" << '\n';
        else 
            cout << "NO" << '\n';
        
    }
    
    return 0;
}