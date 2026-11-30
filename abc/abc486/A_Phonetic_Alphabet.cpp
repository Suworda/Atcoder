#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ll long long



signed main(){
    // ios::sync_with_stdio(false);
    // cin.tie(0);

    int n;
    string s;
    cin >> n >> s;

    for(char c: s){
        if(c == 'A') cout << "Alpha ";
        else if(c == 'B') cout << "Bravo ";
        else cout << "Charlie ";
    }
    
}