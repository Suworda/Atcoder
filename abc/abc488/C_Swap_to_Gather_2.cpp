#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ll long long



signed main(){
    // ios::sync_with_stdio(false);
    // cin.tie(0);

    int n;
    cin >> n;
    string s;
    cin >> s;
    int cnt1 = 0;
    for(char c: s){
        cnt1 += (c == '1');
    }

    int k = cnt1;
    int cur = 0;
    for(int i=0; i<k; i++){
        if(s[i] == '0') cur++;
    }
    
    int ans = cur;

    for(int i=k; i<n; i++){
        cur += (s[i] == '0');
        cur -= (s[i-k] == '0');

        ans = min(ans, cur);
    }

    cout << ans << '\n';
    
}