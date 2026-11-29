#include<bits/stdc++.h>
using namespace std;

bool print_on_and_off_bits(int n, int k){
    return((n>>k) & 1);
}

void print_on_and_off_bits(int n){
    for(int k=7; k>=0; k--){
        if(print_on_and_off_bits(n, k))
            cout << 1 << " ";
        else
            cout << 0 << " ";
    }
    cout << endl;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    print_on_and_off_bits(45);
    return 0;
}