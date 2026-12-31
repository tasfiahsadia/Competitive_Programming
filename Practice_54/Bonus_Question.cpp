#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--){
        int n, m, k;
        cin >> n >> m >> k;

        vector<string> a(n);
        vector<int> scr(n);
        for(int i=0; i<n; i++){
            cin >> a[i];
            scr[i] = 0;
            for(int j=0; j<m; j++){
                if(a[i][j] == '1') 
                    scr[i]++;
                }
        }

        int total = 0;
        for(int j=0; j<m; j++){
            int pass = 0;
            for(int i=0; i<n; i++){
                int new_scr = scr[i];
                if(a[i][j] == '0') 
                    new_scr = new_scr+1;

                if(new_scr >= k) 
                    pass++;
            }
            total = max(total, pass);
        }

        cout << total << '\n';
    }

    
    return 0;
}
// #include<bits/stdc++.h>
// using namespace std;

// int main(){
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);

//     int t;
//     cin >> t;
//     while(t--){
//         int n, m, k;
//         cin >> n >> m >> k;
//         string s[n];
//         for(int i=0; i<n; i++)
//             cin >> s[i];

//         int ans = 0;
//         for(int q=0; q<m; q++){
//             int pass = 0;
//             for(int i=0; i<n; i++){
//                 int cnt = 0;
//                 for(int j=0; j<n; j++){
//                     if(j == q)
//                         cnt++;
//                     else if(s[i][j] == '1')
//                         cnt++;
//                 }
//                 if(cnt >= k)
//                     pass++;
//             }
//             ans = max(ans, pass);
//         }
//         cout << ans << '\n';
//     }

//     return 0;
// }