#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ll long long

int N, K;
const int MOD = 1e9 + 7;

int qpow(int a, int b, int M){
    if(b == 0) return 1%M;
    a %= M;

    int m = qpow(a, b/2, M);
    if(b & 1) return m * m % M * a % M;

    else return m * m % M;

}

int phi(int n){
    int rst = n;
    int x = n;

    for(int i=2; i*i<=n; i++){
        if(x % i == 0){
            rst -= rst/i;
        }
        while(x % i == 0) x /= i;
    }

    if(x > 1) return rst - rst/x;
    else return rst;
}

int g(int x){
    return qpow(K/x, N, MOD);
}


signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> N >> K;

    int ans = 0;
    for(int i=1; i<=K; i++){
        ans += phi(i) * g(i);
        ans %= MOD;
    }

    cout << ans << '\n';
    
    
}