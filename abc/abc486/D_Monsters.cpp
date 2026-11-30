#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ll long long
const ll INF = 4e16;

int dp[6105][6106];
pair<int,int> a[6106];

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n;
    cin >> n;

    for(int i=1; i<=n; i++){
        cin >> a[i].first >> a[i].second;
    }

    for(int i=0; i<=n; i++){
        for(int j=0; j<=n; j++){
            dp[i][j] = INF;
        }
    }

    for(int i=0; i<=n; i++){
        dp[i][1] = 0;
    }

    for(int j=2; j<=n; j++){
        for(int i=1; i<=n-1; i++){
            dp[i][j] = min(dp[i][j], dp[i-1][j]);
            if(a[i].first <= j-1) dp[i][j] = min(dp[i][j], dp[i-1][j-1] + a[i].second);
        }
    }

    if(a[n].first > n || dp[n-1][a[n].first] >= INF/2){
        cout << -1 << '\n';
        return 0;
    }

    cout << dp[n-1][a[n].first] + a[n].second << '\n';
    
}