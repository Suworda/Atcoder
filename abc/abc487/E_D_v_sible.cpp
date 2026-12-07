#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ll long long

ll qpow(int a, int b, int M){
    if(b == 0) return 1;

    a %= M;

    ll m = qpow(a, b/2, M);
    if(b & 1) return m*m%M*a%M;
    else return m*m%M;
}

bool valid(int mid, int x, int y, int k){
    int T = lcm(x, y)/x;
    int rst = mid - (mid/T);

    return rst >= k;
}

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);

    int A, B, K;
    cin >> A >> B >> K;
    
    unordered_set<int> st;
    int x = 0;
    for(int i=0; i<=A; i++){
        int v = qpow(10, i, A);
        if(st.count(v)){
            if(v != 1){
                cout << -1 << '\n';
                return 0;
            }
            x = i;
            break;
        }
        st.insert(v);
    }

    st.clear();

    // cout << x << '\n';

    int y = 0;
    for(int i=0; i<=B; i++){
        int v = qpow(10, i, B);
        if(st.count(v)){
            if(v != 1){
                cout << qpow(10, K*x, 998244353) - 1 << '\n';
                return 0;
            }
            y = i;
            break;
        }
        st.insert(v);
    }

    st.clear();

    // cout << y << '\n';

    if(x % y == 0){
        cout << -1 << '\n';
        return 0;
    }

    int l = 1;
    int r = 4e18;
    int ans = -1;

    while(l <= r){
        int mid = (l+r)/2;
        if(valid(mid, x, y, K)){
            ans = mid;
            r = mid-1;
        }
        else{
            l = mid+1;
        }
    }

    int T = lcm(x, y)/x;

    cout << qpow(10, ans*x, 998244353) - 1 << '\n';

    cout << qpow(10, 1, 0);
    
}