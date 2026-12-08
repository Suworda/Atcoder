#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ll long long

int S(int a, int k, int M){
    if(k == 0) return 0;
    if(k == 1) return 1%M;

    int m = S(a, k/2, M);
    if(k & 1) return (((a-1)*m+2)%M *m %M * a + 1) %M;
    else return ((a-1)*m+2)%M *m %M;
}

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);

    int a, x, m;
    cin >> a >> x >> m;

    cout << S(a, x, m) << '\n';
    
}