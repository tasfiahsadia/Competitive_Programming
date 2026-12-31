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
        int a[n];
        map<int, int> mp;
        for(int i=0; i<n; i++){
            cin >> a[i];
            mp[a[i]]++;
        }

        int mx_vote = 0;
        for(auto i: mp)
            mx_vote = max(mx_vote, i.second);

        int mx_vote_count = 0;
        for(auto i: mp){
            if(i.second == mx_vote) 
                mx_vote_count++;
        }

        if(mx_vote_count > 2) 
            cout << 0 << endl;
        else if(mx_vote_count == 1) 
            cout << 1 << endl;
        else{
            int ans = 0;
            for(int i=1; i<=n; i++){
                int cur_vote = mp[i];
                int given_vote_cnt = mp[a[i-1]];
                if(cur_vote == mx_vote and given_vote_cnt == mx_vote)
                    ans++;
            }
            cout << ans << endl;
        }
    }

    return 0;
}