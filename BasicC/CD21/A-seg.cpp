/*
=============================
      Author: PTKhoa      
 https://github.com/PTK-2411 
     20:37:06 14/11/2026     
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
#define FILE "A"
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

const int LimN = 1e5 + 5;
ll node[4 * LimN];
void update (ll id, ll l, ll r, ll pos, ll val) {
    if (pos < l || r < pos) return;
    if (l == r) {
        node[id] = val;
        return;
    }
    ll mid = (l + r) / 2;
    update (id * 2, l, mid, pos, val);
    update (id * 2 + 1, mid + 1, r, pos, val);
    node[id] = node[id * 2] + node[id * 2 + 1]; 
}
ll get (ll id, ll l, ll r, ll i, ll j) {
    if (r < i || j < l) return 0;
    if (i <= l && r <= j) return node[id];
    ll mid = (l + r) / 2;
    ll left = get (id * 2, l, mid, i, j);
    ll right = get (id * 2 + 1, mid + 1, r, i, j);
    return left + right;
}
void solve(){
    ll n, m;
    cin >> n >> m;
    while (m--) {
        char type;
        cin >> type;
        if (type == 'S') { // S
            ll pos, val;
            cin >> pos >> val;
            update(1, 1, n, pos, val);
        }
        else { // Q
            ll i, j;
            cin >> i >> j;
            cout << get(1, 1, n, i, j) << '\n';
        }
    }
}
ptkqualaga
    int numtest = 1; // cin>>numtest;
    while(numtest--) solve();
enddddd

/*
==================================
              ACCEPT              
       15:24:31 28/11/2026        
 Tổng thời gian: 13 ngày 18:47:25 
==================================
*/
