#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--){
        long long n, m, l1, r1, l2, r2;
        cin >> n >> m >> l1 >> r1 >> l2 >> r2;

        bool winner = false;
        if(l1 < l2){
            if(n > l1) 
                winner = true;
            else 
                winner = false;
        }

        else if(l1 > l2) 
            winner = false;

        else {
            if(n-l1 > m) 
                winner = true;
            else 
                winner = false;
        }

        if(winner) 
            cout << "Fish" << '\n';
        else 
            cout << "Cat" << '\n';
    }

    return 0;
}