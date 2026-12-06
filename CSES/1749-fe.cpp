/*
=============================
      Author: PTKhoa      
 https://github.com/PTK-2411 
     10:09:45 06/12/2026     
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
#define FILE "1749-fe"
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
ll a[LimN], bit[LimN], n;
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
ll find (ll k) {
    ll pos = 0;
    ll i = 1;
    while (i * 2 <= n) i *= 2;
    while (i > 0) {
        ll nxt = pos + i;
        if (nxt <= n && bit[nxt] < k) {
            pos = nxt;
            k -= bit[nxt];
        }
        i /= 2;
    }
    return pos + 1;
}
void solve(){
    cin >> n;
    FOR (i, 1, n) {
        cin >> a[i];
        update(i, 1);
    }
    FOR (i, 1, n) {
        ll x;
        cin >> x;
        ll pos = find(x);
        cout << a[pos] << ' ';
        update(pos, -1);
    }
}
ptkqualaga
    int numtest = 1; // cin>>numtest;
    while(numtest--) solve();
enddddd

/*
=============================
           ACCEPT            
     11:13:10 06/12/2026     
  Tổng thời gian: 01:03:25   
=============================
*/
