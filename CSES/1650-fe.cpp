/*
=============================
      Author: PTKhoa      
 https://github.com/PTK-2411 
     22:58:01 09/12/2026     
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
#define FILE "1650-fe"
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
ll node[LimN], n, q;
void update (ll pos, ll val) {
    while (pos <= n) {
        node[pos] ^= val;
        pos += pos & -pos;
    }
}
ll query (ll pos) {
    ll ans = 0;
    while (pos > 0) {
        ans ^= node[pos];
        pos -= pos & -pos;
    }
    return ans;
}
ll xorsum (ll l, ll r) {
    return query (r) ^ query(l - 1);
}
void solve(){
    cin >> n >> q;
    FOR (i, 1, n) {
        ll x;
        cin >> x;
        update(i, x);
    }
    while (q --) {
        ll l, r;
        cin >> l >> r;
        cout << xorsum (l, r) << '\n';
    }
}
ptkqualaga
    int numtest = 1; // cin>>numtest;
    while(numtest--) solve();
enddddd
/*
=============================
           ACCEPT            
     23:03:27 09/12/2026     
  Tổng thời gian: 00:05:26   
=============================
*/