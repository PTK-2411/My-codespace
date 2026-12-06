/*
=============================
      Author: PTKhoa      
 https://github.com/PTK-2411 
     12:35:19 26/10/2026     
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
#define FILE "F"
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
set <ll> st;
void solve(){
    ll n; cin >> n; vecl a(n + 1), pref(n + 1, 0); FOR(i, 1, n) cin >> a[i], pref[i] = pref[i - 1] + a[i];
    map<ll,ll> mp;
    msl ms;
    ms.insert(0);
    ll ans = LLONG_MIN, l = 1, x = 1;
    FOR(r, 1, n) {
        if (mp.count(a[r])) {
            l = max(l, mp[a[r]] + 1);
        }
        mp[a[r]] = r;
        while (x < l) {
            auto it = ms.find(pref[x - 1]);
            if (it != ms.end()) {
                ms.erase(it);
            }
            x++;
        }
        ll min_pref = *ms.begin();
        ans = max(ans, pref[r] - min_pref);
        ms.insert(pref[r]);
    }
    cout << ans;
}
ptkqualaga
    int numtest = 1; // cin>>numtest;
    while(numtest--) solve();
enddddd

/*
==================================
              ACCEPT              
       15:24:31 28/11/2026        
 Tổng thời gian: 33 ngày 02:49:12 
==================================
*/
