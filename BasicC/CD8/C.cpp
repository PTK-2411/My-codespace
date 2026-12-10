/*
=============================
      Author: PTKhoa      
 https://github.com/PTK-2411 
     19:26:51 10/12/2026     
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

const int LimN = 2e5 + 5;
msl l, r;
ll n, k, a[LimN], cnt[LimN];
void balance() {
    while(true) {
        if (!l.empty() && !r.empty() && *l.rbegin() > *r.begin()) {
            ll max_l = *l.rbegin();
            ll min_r = *r.begin();
            l.erase(prev(l.end()));
            r.erase(r.begin());
            l.insert(min_r);
            r.insert(max_l);
        }
        else if (l.size() > r.size() + 1) {
            r.insert(*l.rbegin());
            l.erase(prev(l.end()));
        }
        else if (l.size() < r.size()) {
            l.insert(*r.begin());
            r.erase(r.begin());
        }
        else break;
    }
}   
void add (ll n) {
    if (l.empty() || n <= *l.rbegin()) l.insert(n);
    else r.insert(n);
    balance();
}
void eraser (ll n) {
    auto it = l.find(n);
    if (it != l.end()) l.erase(it);
    else {
        it = r.find(n);
        if (it != r.end()) r.erase(it);
    }
    balance();
}
ll get_median() {
    return *l.rbegin();
}
void solve(){
    cin >> n >> k;
    FOR (i, 1, n) {
        cin >> a[i];
        add(a[i]);
        if (i >= k) {
            cnt[get_median()]++;
            eraser(a[i - k + 1]);
        }
    }
    FOR (i, 1, n) {
        cout << cnt[i] << ' ';
    } 
}
ptkqualaga
    int numtest = 1; // cin>>numtest;
    while(numtest--) solve();
enddddd
/*
=============================
           ACCEPT            
     19:42:27 10/12/2026     
  Tổng thời gian: 00:15:36   
=============================
*/