#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ll long long

struct Point{
    int r, c;
    bool operator< (const Point &b) const{
        if(r != b.r) return r < b.r;
        return c < b.c;
    }

    bool operator== (const Point &b) const{
        return r == b.r && c == b.c;
    }
};

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    
    int n, m;
    cin >> n >> m;
    set<Point> S, T;
    
    Point a, b, c, d, x, y, z, w;

    int U = 1e9;
    int D = 0;
    int L = 1e9;
    int R = 0;

    for(int i=1; i<=n; i++){
        int r, c;
        cin >> r >> c;
        U = min(U, r);
        D = max(D, r);
        L = min(L, c);
        R = max(R, c);
        S.insert({r, c});
    }

    a = {U, L};
    b = {U, R};
    c = {D, L};
    d = {D, R};
    
    U = 1e9;
    D = 0;
    L = 1e9;
    R = 0;

    for(int i=1; i<=m; i++){
        int r, c;
        cin >> r >> c;
        U = min(U, r);
        D = max(D, r);
        L = min(L, c);
        R = max(R, c);
        T.insert({r, c});
    }

    x = {U, L};
    y = {U, R};
    z = {D, L};
    w = {D, R};
    
    vector<Point> ans1;
    int dr = z.r - c.r;
    int dc = z.c - c.c;
    ans1.push_back({dr, dc});

    set<Point> st;
    for(auto [r, c]: S){
        st.insert({r + dr, c + dc});
    }

    dr = y.r - b.r;
    dc = y.c - b.c;
    ans1.push_back({dr, dc});

    for(auto [r, c]: S){
        st.insert({r + dr, c + dc});
    }

    if(st == T){
        cout << ans1.size() << '\n';
        for(auto [r, c]: ans1) cout << r << ' ' << c << '\n';
        return 0;
    }

    vector<Point> ans2;
    dr = w.r - d.r;
    dc = w.c - d.c;
    ans2.push_back({dr, dc});
    
    st.clear();
    for(auto [r, c]: S){
        st.insert({r + dr, c + dc});
    }

    dr = x.r - a.r;
    dc = x.c - a.c;
    ans2.push_back({dr, dc});

    for(auto [r, c]: S){
        st.insert({r + dr, c + dc});
    }

    if(st == T){
        cout << ans2.size() << '\n';
        for(auto [r, c]: ans2) cout << r << ' ' << c << '\n';
        return 0;
    }

    cout << -1 << '\n';
}