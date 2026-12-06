/*
=============================
      Author: PTKhoa      
 https://github.com/PTK-2411 
     19:54:11 06/12/2026     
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
#define FILE "D"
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
ll n, a[33], mindiff = -1, cntdiff = 0;
void backtrack(ll pos, ll suma, ll sumb) {
    if (pos > n) {
        ll diff = abs(suma - sumb);
        if (mindiff == -1 || mindiff > diff) {
            mindiff = diff;
            cntdiff = 1;
        }
        else if (mindiff == diff) cntdiff++;
        return;
    }
    backtrack (pos + 1, suma + a[pos], sumb);
    backtrack (pos + 1, suma, sumb + a[pos]);
}
void solve(){
    cin >> n;
    FOR (i, 1, n) cin >> a[i];
    backtrack(1, 0, 0);
    cout << mindiff << ' ' << cntdiff / 2;
}
ptkqualaga
    int numtest = 1; // cin>>numtest;
    while(numtest--) solve();
enddddd