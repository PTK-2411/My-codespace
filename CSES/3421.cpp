/*
=============================
      Author: PTKhoa      
 https://github.com/PTK-2411 
     11:49:11 12/12/2026     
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
#define all(x) x.begin() + 1,x.end()
#define endl '\n'
#define INF LLONG_MAX
#define Sort(arr, start, end) sort (arr + start, arr + end);
#define Sortr(arr, start, end) sort (arr + start, arr + end, greater<ll>());
#define ptkqualaga signed main(){ ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0); if (fopen (PTK".inp", "r")) { freopen (PTK".inp", "r", stdin); freopen (PTK".out", "w", stdout); } if (fopen (FILE".inp", "r")) { freopen (FILE".inp", "r", stdin); freopen (FILE".out", "w", stdout); }
#define enddddd return 0; }
#define STD using namespace std;
#define PTK "PTK"
#define FILE "3421"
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
const int MOD = 1e9 + 7;
void solve(){
    ll n;
    cin >> n;
    vecl a(n + 1);
    FOR (i, 1, n) {
        cin >> a[i];
    }
    sort(all(a));
    ll ans = 1;
    ll cnt = 1;
    FOR (i, 2, n) {
        if (a[i] != a[i - 1]) {
            ans = ans * (cnt + 1) % MOD;;
            cnt = 1;
        }
        else {
            cnt ++;
        }
    }
    ans = ans * (cnt + 1) % MOD;;
    cout << (ans - 1 + MOD) % MOD;
}
ptkqualaga
    int numtest = 1; // cin>>numtest;
    while(numtest--) solve();
enddddd
/*
=============================
           ACCEPT            
     11:57:45 12/12/2026     
  Tổng thời gian: 00:08:34   
=============================
*/