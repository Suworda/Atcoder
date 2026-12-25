#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ll long long

const int MOD = 1e9 + 7;

struct Matrix{
    int n, m;
    vector<vector<int>> a;

    Matrix(int _n, int _m): n(_n), m(_m), a(n, vector<int>(m)){}

    Matrix operator* (const Matrix &B) const{
        assert(m == B.n);

        Matrix C(n, B.m);

        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                for(int k=0; k<B.m; k++){
                    C.a[i][k] += a[i][j] * B.a[j][k];
                    C.a[i][k] %= MOD;
                }
            }
        }

        return C;
    }

    Matrix qpow(int b){
        assert(n == m);

        if(b == 0){
            Matrix I(n, n);
            for(int i=0; i<n; i++) I.a[i][i] = 1;
            return I;
        }

        Matrix x = qpow(b/2);
        if(b & 1) return x * x * (*this);
        return x * x;
    }
};

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    
    int n, k;
    cin >> n >> k;

    Matrix S(2, n+1), A(n+1, n+1);
    for(int i=1; i<=n; i++){
        S.a[1][i] = 1;
    }

    for(int i=1; i<=n; i++){
        for(int j=1; j<=n; j++){
            cin >> A.a[i][j];
        }
    }

    Matrix rst = S * A.qpow(k);

    int ans = 0;
    for(int i=1; i<=n; i++){
        ans += rst.a[1][i];
    }

    cout << ans % MOD << '\n';

}