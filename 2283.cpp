#include <bits/stdc++.h>
using namespace std;
void hanoi(int n, char a, char b, char c){
    if(n==0) return;
    hanoi(n-1, a, c, b);
    cout << a << "->" << c << '\n';
    hanoi(n-1, b, a, c);
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int ch = cin.get();
    if(ch==EOF) return 0;
    int n = (ch==':') ? 10 : (ch - '0');
    hanoi(n, 'A','B','C');
    return 0;
}

