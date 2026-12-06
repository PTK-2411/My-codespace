/*
=============================
      Author: PTKhoa      
 https://github.com/PTK-2411 
     19:37:10 06/12/2026     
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
#define FILE "C"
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
ll n, a[21];
ll target = 0;
ll cnt = 0;
void backtrack(ll pos, ll suma, ll sumb, ll sumc) {
    if (pos > n) {
        if (suma == target && sumb == target) cnt ++;
        return;
    }
    if (suma + a[pos] <= target) backtrack(pos + 1, suma + a[pos], sumb, sumc);
    if (sumb + a[pos] <= target) backtrack(pos + 1, suma, sumb + a[pos], sumc);
    if (sumc + a[pos] <= target) backtrack(pos + 1, suma, sumb, sumc + a[pos]);
}
void solve(){
    cin >> n;
    FOR (i, 1, n) {
        cin >> a[i];
        target += a[i];
    }
    if (target % 3 != 0) {
        cout << -1;
        return;
    }
    sort(a + 1, a + n + 1, greater<ll>());
    target /= 3;
    backtrack(1, 0, 0, 0);
    cout << (cnt == 0 ? -1 : cnt);
}
ptkqualaga
    int numtest = 1; // cin>>numtest;
    while(numtest--) solve();
enddddd
/*
=============================
           ACCEPT            
     20:33:52 06/12/2026     
  Tổng thời gian: 00:56:42   
=============================
*/