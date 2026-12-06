/*
=============================
      Author: PTKhoa      
 https://github.com/PTK-2411 
     20:25:02 16/11/2026     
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
#define FILE "Q"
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

const int LimN = 4e5 + 5;
set<pairll> st;
void solve(){
    // luoi code 
    ll n, k; cin >> n >> k;
    vecl x(n + 1), s(n + 1), dp(n + 1), t(n + 1);
    s[0] = 0;
    FOR (i, 1, n) {
        cin >> x[i];
        s[i] = s[i - 1] + x[i];
    }
    st.insert({0, 0});
    FOR (i, 1, n) {
        ll j = i - 1;
        if (j > 0) st.insert({dp[j - 1] -s[j], j});
        if (i - k >= 0) {
            j = i - k;
            st.erase({j == 0 ? 0 : dp[j - 1] -s[j], j});
        }
        dp[i] = dp[i - 1];
        t[i] = -1;
        if (s[i] + (*st.rbegin()).fi > dp[i]) {
            dp[i] = s[i] + (*st.rbegin()).fi;
            t[i] = (*st.rbegin()).se;
        }
    }
    vecl ans;
    ll i = n;
    while (i > 0) {
        if (t[i] == -1) i--;
        else {
            ll j = t[i];
            FOR (k, j + 1, i) {
                ans.pb(k);
            }
            i = j - 1;
        }
    }
    sort(all(ans));
    cout << ans.size() << " " << dp[n] << '\n';
    for (auto x : ans) {
        cout << x << ' ';
    }
}
ptkqualaga
    int numtest = 1; // cin>>numtest;
    while(numtest--) solve();
enddddd

/*
==================================
              ACCEPT              
       15:24:31 28/11/2026        
 Tổng thời gian: 11 ngày 18:59:29 
==================================
*/
