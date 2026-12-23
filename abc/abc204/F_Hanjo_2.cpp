#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ll long long

const int MOD = 998244353;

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

void dfs(Matrix &A, int now, int nxt, int id, int h){
    if(id > h) return;

    if(id == h){
        A.a[now][nxt]++;
        return;
    }

    if((now >> id) & 1){
        dfs(A, now, nxt, id+1, h);
        dfs(A, now, nxt | (1 << id), id+1, h);
        if(id + 2 <= h && ((now >> (id+1)) & 1)) dfs(A, now, nxt | (1 << id) | (1 << (id+1)), id+2, h);
    }
    else{
        dfs(A, now, nxt | (1 << id), id+1, h);
    }
}

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);

    int h, w;
    cin >> h >> w;

    Matrix S(1, (1 << h)), A((1 << h), (1 << h));

    S.a[0][(1 << h)-1] = 1;

    for(int i=0; i<(1 << h); i++){
        dfs(A, i, 0, 0, h);
    }

    Matrix ans = S * A.qpow(w);

    cout << ans.a[0][(1 << h)-1] << '\n';
}