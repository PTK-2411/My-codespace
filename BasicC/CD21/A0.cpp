/*
=============================
      Author: PTKhoa      
 https://github.com/PTK-2411 
     21:37:45 14/11/2026     
=============================
*/
#include <bits/stdc++.h>
#define ll long long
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
#define FILE "A0"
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
namespace using_set {
    void solve() {
        ll n, ans = LLONG_MIN;
        cin >> n;
        vecl a(n + 1), s(n + 1, 0);
        FOR(i, 1, n) {
            cin >> a[i];
            s[i] = s[i - 1] + a[i];
        }
        map<ll, ll> mp;
        msl mts;
        mts.insert(0);
        ll j = 1;
        FOR(i, 1, n) {
            if (mp.count(a[i]) && mp[a[i]] >= j) {
                while (j < mp[a[i]] + 1) {
                    mts.erase(mts.find(s[j - 1]));
                    j++;
                }
            }
            mp[a[i]] = i;
            maximize(ans, s[i] - *mts.begin());
            mts.insert(s[i]);
        }
        cout << ans;
    }
}
void solve(){
    using_set::solve();
}
ptkqualaga
    int numtest = 1;
    while(numtest--) solve();
enddddd

/*
==================================
              ACCEPT              
       15:24:31 28/11/2026        
 Tổng thời gian: 13 ngày 17:46:46 
==================================
*/
