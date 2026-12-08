#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ll long long

const int MOD = 1e9 + 7;

int N, K;
int dp[100005];

int qpow(int a, int b, int M){
    if(b == 0) return 1%M;
    a %= M;

    int m = qpow(a, b/2, M);

    if(b & 1) return m * m %M * a %M;
    else return m * m %M;

}

int g(int x){
    return qpow(K/x, N, MOD);
}

int f(int x){
    if(dp[x]) return dp[x];

    int rst = g(x);
    for(int i=2; i<=K/x; i++){
        rst -= f(x*i);
        if(rst < 0) rst += MOD;
    }

    return dp[x] = rst;
    
}

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> N >> K;

    int ans = 0;
    for(int i=K; i>=1; i--){
        ans += i * f(i);
        ans %= MOD;
    }

    cout << ans << '\n';
    
}