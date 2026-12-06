/*
=============================
      Author: PTKhoa      
 https://github.com/PTK-2411 
     14:47:19 03/12/2026     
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
#define FILE "BAI4"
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
struct pt{
    ll s, e, w;
} a[LimN];
bool cmp(pt x, pt y) {
    return x.e < y.e;
}
ll dp[LimN];
ll b[LimN];
void solve(){
    ll n;
    cin >> n;
    FOR (i, 1, n) {
        cin >> a[i].s >> a[i].e >> a[i].w;
    }
    sort(a + 1, a + n + 1, cmp);
    dp[0] = 0;
    b[0] = -1;
    FOR (i, 1, n) {
        b[i] = a[i].e;
        ll l = 0, r = i - 1;
        ll j = 0;
        while (l <= r) {
            ll mid = (l + r) / 2;
            if (b[mid] <= a[i].s) {
                j = mid;
                l = mid + 1; 
            }
            else {
                r = mid - 1;
            }
        }
        maximize(dp[i], dp[i - 1]);         
        maximize(dp[i], dp[j] + a[i].w);    
    }    
    cout << dp[n];
}
ptkqualaga
    int numtest = 1; // cin>>numtest;
    while(numtest--) solve();
enddddd

/*
=============================
           ACCEPT            
     19:11:10 03/12/2026     
  Tổng thời gian: 04:23:51   
=============================
*/
