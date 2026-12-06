/*
=============================
      Author: PTKhoa      
 https://github.com/PTK-2411 
     13:40:17 06/12/2026     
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
#define FILE "BAI2"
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
ll cnt[LimN], a[LimN];
set<ll> st;
void solve(){
    ll n, k;
    cin >> n >> k;
    FOR (i, 1, n) cin >> a[i];
    ll l = 1, ans = 1;
    FOR (r, 1, n) {
        cnt[a[r]]++;
        if (st.find(a[r]) == st.end()) st.insert(a[r]);
        while (st.size() > k) {
            if (cnt[a[l]] == 1) {
                cnt[a[l]] = 0;
                st.erase(a[l]);
            }
            else cnt[a[l]] --;
            l ++;
        }
        if (st.size() <= k) maximize(ans, r - l + 1);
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
     13:44:42 06/12/2026     
  Tổng thời gian: 00:04:25   
=============================
*/
