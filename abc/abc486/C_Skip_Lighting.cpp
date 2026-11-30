#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ll long long

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n, k;
    cin >> n >> k;
    string s;
    cin >> s;
    int ans = 0;
    char last = '.';
    for(int i=0; i<k; i++){
        last = '.';
        for(int j=i; j<n; j+=k){
            if(last == '.' && s[j] == 'o'){
                ans++;
            }
            last = s[j];
        }
    }

    cout << ans << '\n';
}