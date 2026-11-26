#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int a = 5, b = 3;
    int ans = a & b; // Bitwise AND
    // int ans = a | b; // Bitwise OR
    // int ans = a ^ b; // Bitwise XOR
    // int ans = ~a; // Bitwise NOT
    // int ans = a << 1; // Left Shift (a << k means a * 2^k)
    // int ans = a >> 1; // Right Shift
    cout << ans;


    int c = 45;
    cout << (1LL << c) << endl; // 2^c
    return 0;
}