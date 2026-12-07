#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ll long long



signed main(){
    // ios::sync_with_stdio(false);
    // cin.tie(0);

    double a, b;
    cin >> a >> b;
    
    int ans = 1;
    double x = a;
    for(int i=1; i<=10000; i++){
        if(x >= b){
            cout << i << '\n';
            return 0;
        }
        a/=2;
        x += a;
    }

    cout << -1 << '\n';

    
}