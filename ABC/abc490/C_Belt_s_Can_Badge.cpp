#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ll long long

char a[3][200005];
int dp[3][200005];

signed main(){
    // ios::sync_with_stdio(false);
    // cin.tie(0);

    int n;
    cin >> n;

    for(int i=1; i<=n; i++) cin >> a[1][i];
    for(int i=1; i<=n; i++) cin >> a[2][i];

    for(int i=1; i<=n; i++){
        dp[2][i] = max(dp[1][i-1], dp[2][i-1]);
        dp[1][i] = max(dp[2][i-1], dp[1][i-1]);
        if(a[1][i] == '.') dp[1][i] = max(dp[1][i], dp[2][i-1] + 1);
        if(a[2][i] == '.') dp[2][i] = max(dp[2][i], dp[1][i-1] + 1);
    }

    // for(int i=1; i<=n; i++){
    //     cout << dp[1][i] << ' ';
    // }
    // cout << '\n';
    // for(int i=1; i<=n; i++) cout << dp[2][i] << ' ';
    // cout << '\n';

    cout << max(dp[1][n], dp[2][n]) << '\n';


    
}