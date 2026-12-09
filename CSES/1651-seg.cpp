/*
=============================
      Author: PTKhoa      
 https://github.com/PTK-2411 
     23:04:43 09/12/2026     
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
#define FILE "1651-seg"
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
ll n, q, a[LimN], node[LimN * 4];
void build (ll id, ll l, ll r) {
    if (l == r) {
        node[id] = a[l] - a[l-1];
        return;
    }
    ll mid = (l + r) / 2;
    build (id * 2, l, mid);
    build (id * 2 + 1, mid + 1, r);
    node [id] = node[id * 2] + node[id * 2 + 1];
}
void update (ll id, ll l, ll r, ll pos, ll val) {
    if (l > pos || pos > r) return;
    if (l == r) {
        node[id] += val;
        return;
    }
    ll mid = (l + r) / 2;
    update (id * 2, l, mid, pos, val);
    update (id * 2 + 1, mid + 1, r, pos, val);
    node[id] = node[id * 2] + node[id * 2 + 1];
}
ll query (ll id, ll l, ll r, ll u, ll v) {
    if (l > v || u > r) return 0;
    if (u <= l && r <= v) return node[id];
    ll mid = (l + r) / 2;
    return query (id  * 2, l, mid, u, v) + query (id * 2 + 1, mid + 1, r, u, v);
}
void solve(){
    cin >> n >> q;
    FOR (i, 1, n) {
        cin >> a[i];
        // update (1, 1, n, i, a[i]);
    }
    build (1, 1, n);
    while (q --) {
        ll type; cin >> type;
        if (type == 1) {
            ll x, y, u; cin >> x >> y >> u;
            update (1, 1, n, x, u);
            update (1, 1, n, y + 1, -u);
        }
        else {
            ll k; cin >> k;
            cout << query (1, 1, n, 1, k) << '\n';
        }
    }
}
ptkqualaga
    int numtest = 1; // cin>>numtest;
    while(numtest--) solve();
enddddd
/*
=============================
           ACCEPT            
     23:20:08 09/12/2026     
  Tổng thời gian: 00:15:25   
=============================
*/