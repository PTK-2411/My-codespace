/*
=============================
      Author: PTKhoa      
 https://github.com/PTK-2411 
     22:29:08 08/12/2026     
=============================
*/

#include <bits/stdc++.h>
#define ll long long
// #define int long long
#define str string
#define pairii pair <int, int>
#define pairll pair <ll, ll>
#define msi multiset <int>
#define msl multiset <ll>
#define veci vector <int>
#define vecl vector <ll>
#define FOR(i, start, ed) for (int i = start; i <= ed; i++)
#define FORR(i, start, ed) for (int i = start; i >= ed; i--)
#define fi first
#define se second
#define pb push_back
#define all(x) x.begin(),x.end()
#define endl '\n'
#define INF LLONG_MAX
#define Sort(arr, start, end) sort (arr + start, arr + end);
#define Sortr(arr, start, end) sort (arr + start, arr + end, greater<ll>());
#define ptkqualaga signed main(){ ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0); if (fopen (PTK".inp", "r")) { freopen (PTK".inp", "r", stdin); freopen (PTK".out", "w", stdout); } if (fopen (FILE".inp", "r")) { freopen (FILE".inp", "r", stdin); freopen (FILE".out", "w", stdout); }
#define enddddd return 0; }
#define STD using namespace std;
#define PTK "PTK"
#define FILE "1647-seg"
STD
template<class X, class Y>
    bool maximize(X &x, const Y &y) {
        if (x < y) {
            x = y;
            return true;
        }
        return false;
    }
template<class X, class Y>
    bool minimize(X &x, const Y &y) {
        if (x > y) {
            x = y;
            return true;
        }
        return false;
    }

const int LimN = 2e5 + 5;
ll node[LimN * 4], n, q, a[LimN];
void build (ll id, ll l, ll r) {
    if (l == r) {
        node[id] = a[l];
        return;
    }
    ll mid = (l + r) / 2;
    build (id * 2, l, mid);
    build (id * 2 + 1, mid + 1, r);
    node[id] = min(node[id * 2], node[id * 2 +1]);
}
void update(ll id, ll l, ll r, ll pos, ll val) {
    if (pos < l || r < pos) return;
    if (l == r) {
        minimize(node[id], val);
        return;
    }
    ll mid = (l + r) / 2;
    update(id * 2, l, mid, pos, val);
    update(id * 2 + 1, mid + 1, r, pos, val);
    node[id] = min(node[id * 2], node[id * 2 + 1]);
}
ll getmin(ll id, ll l, ll r, ll u, ll v) {
    if (v < l || r < u) return 1e18;
    if (u <= l && r <= v) return node[id];
    ll mid = (l + r) / 2;
    return min(getmin(id * 2, l, mid, u, v), getmin(id * 2 + 1, mid + 1, r, u, v));
}
void solve(){
    cin >> n >> q;
    FOR (i, 1, n) {
        cin >> a[i];
        // update(1, 1, n, i, a[i]);
    }
    build (1, 1, n);
    while (q--) {
        ll a, b;
        cin >> a >> b;
        cout << getmin(1, 1, n, a, b) << '\n';
    }
}
ptkqualaga
    int numtest = 1; // cin>>numtest;
    while(numtest--) solve();
enddddd
/*
=============================
           ACCEPT            
     22:41:19 08/12/2026     
  Tổng thời gian: 00:12:11   
=============================
*/