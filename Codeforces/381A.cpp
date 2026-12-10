/*
=============================
      Author: PTKhoa      
 https://github.com/PTK-2411 
     19:45:05 10/12/2026     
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
#define FILE "381A"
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
namespace DEQUE
{
    deque<ll> dq;
    ll pts[2];
    void solve(){
        ll n;
        cin >> n;
        FOR (i, 1, n) {
            ll x;
                cin >> x;
            dq.pb(x);
        }
        pts[0] = pts[1] = 0;
        bool luot = 0;
        while (!dq.empty()) {
            ll l = dq.front();
            ll r = dq.back();
            if (l >= r) {
                pts[luot] += l;
                dq.pop_front();
            }
            else {
                pts[luot] += r;
                dq.pop_back();
            }
            luot = !luot;
        }
        cout << pts[0] << ' ' << pts[1];
    }
} // namespace DEQUE

namespace TWO_POS
{
    ll a[LimN], pts[2];
    void solve() {
        ll n;
        cin >> n;
        FOR (i, 1, n) {
            cin >> a[i];
        }
        ll l = 1, r = n;
        pts[0] = pts[1] = 0;
        bool luot = 0;
        while (l <= r) {
            if (a[l] >= a[r]) {
                pts[luot] += a[l];
                l ++;
            }
            else {
                pts[luot] += a[r];
                r --;
            }
            luot = !luot;
        }
        cout << pts[0] << ' ' << pts[1];
    }
} // namespace TWO_POS

void solve(){
    // DEQUE::solve();
    TWO_POS::solve();
}
ptkqualaga
    int numtest = 1; // cin>>numtest;
    while(numtest--) solve();
enddddd
/*
=============================
           ACCEPT            
     19:56:28 10/12/2026     
  Tổng thời gian: 00:11:23   
=============================
*/