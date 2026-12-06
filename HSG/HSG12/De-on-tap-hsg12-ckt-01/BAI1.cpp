/*
=============================
      Author: PTKhoa      
 https://github.com/PTK-2411 
     16:55:16 04/12/2026     
=============================
*/

#include <bits/stdc++.h>
#define ll long long
#define str string
#define pairii pair <int, int>
#define pairll pair <ll, ll>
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
#define FILE "BAI1"
STD

template<class X, class Y>
    bool maximize(X &x, const Y &y) {
        if (x < y) { x = y; return true; }
        return false;
    }
template<class X, class Y>
    bool minimize(X &x, const Y &y) {
        if (x > y) { x = y; return true; }
        return false;
    }

void solve(ll x) {
    ll ansl = -1, ansr = -1;
    ll mx = sqrt(2 * x) + 2;
    for (ll k = 2; k <= mx; k++) {
        if (2 * x % k != 0) continue;
        ll val = 2 * x / k;
        ll num = val - k + 1;
        if (num <= 0) continue;
        if (num % 2 != 0) continue;
        ll l = num / 2;
        if (l < 1) continue;
        ll r = l + k - 1;
        ansl = l;
        ansr = r;
        break; 
    }
    if (ansl == -1) cout << -1 << '\n';
    else cout << ansl << ' ' << ansr << '\n';
}
void solve(){
    ll n;
    cin >> n;
    FOR (i, 1, n) {
        ll a;
        cin >> a;
        solve(a);
    }
}
ptkqualaga
    int numtest = 1; // cin>>numtest;
    while(numtest--) solve();
enddddd

/*
=============================
           ACCEPT            
     17:04:23 04/12/2026     
  Tổng thời gian: 00:09:07   
=============================
*/
