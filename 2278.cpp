#include <bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int c = cin.get();
    if(c==EOF) return 0;
    char ch = static_cast<char>(c);
    if(ch<'0' || ch>'9') return 0;
    char out = (ch=='9') ? '0' : static_cast<char>(ch+1);
    cout << out;
    return 0;
}

