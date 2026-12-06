/*
=============================
      Author: PTKhoa      
 https://github.com/PTK-2411 
     22:57:49 28/11/2026     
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
#define FILE "1632"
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
vector<pairll> a;
msl s;
bool cmp (pairll x, pairll y) {
    if (x.se != y.se) return x.se < y.se;
    return x.fi < y.fi;
}
void solve(){
    ll n, k;
    cin >> n >> k;
    a.resize(n + 1);
    FOR (i, 1, n) cin >> a[i].fi >> a[i].se;
    sort (a.begin() + 1, a.end(), cmp);
    ll ans = 0;
    FOR (i, 1, k) s.insert(0);
    FOR (i, 1, n) {
        ll l = a[i].fi,r = a[i].se;
        auto it = s.upper_bound(l);
        if (it == s.begin()) continue;
        it--;
        s.erase(it);
        s.insert(r);
        ans ++;
    }
    cout << ans;
}
ptkqualaga
    int numtest = 1; // cin>>numtest;
    while(numtest--) solve();
enddddd

/*
=============================
           ACCEPT            
     23:03:20 28/11/2026     
  Tổng thời gian: 00:05:31   
=============================
*/
