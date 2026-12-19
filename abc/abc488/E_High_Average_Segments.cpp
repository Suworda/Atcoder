#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ll long long

int n, k;
int a[100005];
int V[100005];

void merge_sort(vector<int> &a, int l, int r, int &rst){

    if(l == r) return;

    int mid = (l+r)/2;
    merge_sort(a, l, mid, rst);
    merge_sort(a, mid+1, r, rst);

    int x=l, y = mid+1;
    int cur = l;
    while(x <= mid && y <= r){
        if(a[x] <= a[y]){
            V[cur++] = a[x++];
        }
        else{
            rst += (mid - x + 1);
            V[cur++] = a[y++];
        }
    }

    while(x <= mid) V[cur++] = a[x++];
    while(y <= r) V[cur++] = a[y++];

    for(int i=l; i<=r; i++) a[i] = V[i];
}

bool valid(int mid){
    vector<int> sum(n+1);
    for(int i=1; i<=n; i++){
        sum[i] = sum[i-1] + (a[i] - mid);
    }    

    int rst = 0;
    merge_sort(sum, 0, n, rst);


    return rst < k;
    
}

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);


    
    cin >> n >> k;
    for(int i=1; i<=n; i++){
        cin >> a[i];
    }

    int l = 0, r = 1e9, ans = -1;

    while(l <= r){
        int mid = (l+r)/2;

        if(valid(mid)){
            ans = mid;
            l = mid+1;
        }
        else{
            r = mid-1;
        }
    }

    cout << ans << '\n';

    
}