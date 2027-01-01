#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<int> a(n);
    for(int i=0; i<n; i++)
        cin >> a[i];

    sort(a.begin(), a.end());

    int k;
    cin >> k;
    while(k--){
        int l, r;
        cin >> l >> r;
        auto left = lower_bound(a.begin(), a.end(), l);  
        auto right = upper_bound(a.begin(), a.end(), r);  
        cout << right - left << ' ';
    }

    return 0;
}