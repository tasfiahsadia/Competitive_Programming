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
        priority_queue<long long, vector<long long>, greater<long long>> pq;
        for(int i=1; i <= n; i++){
            long long a;
            cin >> a;
            pq.push(a);
            pq.push(a);
            while(pq.size() > i)
                pq.pop();
        }

        long long sum = 0;
        while(!pq.empty()){
            sum += pq.top();
            pq.pop();
        }
        cout << sum << '\n';
    }

    return 0;
}