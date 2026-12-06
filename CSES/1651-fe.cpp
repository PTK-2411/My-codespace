/*
=============================
      Author: PTKhoa      
 https://github.com/PTK-2411 
     23:05:49 05/12/2026     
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
#define FILE "1651-fe"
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
ll a[LimN], bit[LimN], n, q;
void update (ll pos, ll val) {
    while (pos <= n) {
        bit[pos] += val;
        pos += pos & -pos;
    }
}
ll query (ll pos) {
    ll ans = 0;
    while (pos > 0) {
        ans += bit[pos];
        pos -= pos & -pos;
    }
    return ans;
}

void solve(){
    cin >> n >> q;
    FOR (i, 1, n) {
        cin >> a[i];
        update(i, a[i] - a[i - 1]);
    }
    while (q--) {
        ll type, x, y, u;
        cin >> type >> x;
        type --;
        if (type) {
            cout << query (x) << '\n';
        }
        else {
            cin >> y >> u;
            update (x, u);
            update (y + 1, -u);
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
     23:20:05 05/12/2026     
  Tổng thời gian: 00:14:16   
=============================
*/
