#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int x, y;
    cin >> x >> y;
    int res1 = x - (x*10/100);
    int res2 = res1 - y;
    cout << res2 << endl;

    return 0;
}