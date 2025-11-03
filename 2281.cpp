#include <bits/stdc++.h>
using namespace std;
static string addStrings(const string& a, const string& b){
    string x=a, y=b; int i=x.size()-1, j=y.size()-1, carry=0; string r; r.reserve(max(x.size(),y.size())+1);
    while(i>=0||j>=0||carry){
        int da = (i>=0? x[i--]-'0' : 0);
        int db = (j>=0? y[j--]-'0' : 0);
        int s = da+db+carry;
        r.push_back(char('0'+(s%10)));
        carry = s/10;
    }
    reverse(r.begin(), r.end());
    return r;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string s; if(!(cin>>s)) return 0;
    auto pos = s.find('+');
    string a = s.substr(0,pos);
    string b = s.substr(pos+1);
    cout << addStrings(a,b);
    return 0;
}

