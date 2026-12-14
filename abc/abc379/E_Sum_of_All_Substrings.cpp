#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ll long long

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n;
    cin >> n;
    string s;
    cin >> s;
    s = ' ' + s;

    vector<int> a(n+2);

    for(int i=1; i<=n; i++){
        int x = s[i] - '0';
        a[i] = a[i-1] + x*i;
    }

    int cur = 0;
    for(int i=n; i>=1; i--){
        a[i-1] += a[i]/10;
        a[i] %= 10;
    }

    if(a[0]) cout << a[0];
    for(int i=1; i<=n; i++) cout << a[i];
    cout << '\n';
}