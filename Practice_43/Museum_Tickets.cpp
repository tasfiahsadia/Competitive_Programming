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
        int minimum = INT_MAX;
        long long total = 0;
        for(int i=0; i<n; i++){
            int a;
            cin >> a;
            minimum = min(minimum, a);   
            total += minimum;      
        }
        cout << total << '\n';
    }
    return 0;
}