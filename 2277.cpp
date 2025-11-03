#include <bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int a = cin.get();
    int b = cin.get();
    if(a==EOF || b==EOF) return 0;
    char out = (a==b)?'1':'0';
    cout << out;
    return 0;
}

