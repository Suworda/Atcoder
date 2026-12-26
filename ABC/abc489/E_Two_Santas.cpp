#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ll long long

struct Point{
    int x, y;
    bool operator< (const Point &b) const{
        if(x != b.x) return x < b.x;
        return y < b.y;
    }
};

struct BIT{
    int n;
    vector<int> b;

    BIT(int _n): n(_n), b(n+1){}

    void add(int x, int v){
        while(x <= n){
            b[x] += v;
            x += x & -x;
        }
    }

    int query(int x){
        int rst = 0;
        while(x){
            rst += b[x];
            x -= x & -x;
        }

        return rst;
    }
};

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n, m;
    cin >> n >> m;

    vector<Point> A, B;

    for(int i=1; i<=n; i++){
        int s, l;
        cin >> s >> l;
        
        A.push_back({s, s+l-1});
        int b = s-1, c = s+l;
        B.push_back({c, b+m});
    }

    sort(A.begin(), A.end());
    sort(B.begin(), B.end());

    int id1 = 0;

    BIT bit(2*m);

    int ans = 0;

    for(int id2=0; id2<n; id2++){
        while(id1 < n && B[id2].x >= A[id1].x){
            bit.add(A[id1].y, 1);
            id1++;
        }
        
        ans += bit.query(2*m) - bit.query(B[id2].y-1);
    }
    
    cout << ans << '\n';
    
    
}