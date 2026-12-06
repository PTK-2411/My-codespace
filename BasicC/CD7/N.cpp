/*
=============================
      Author: PTKhoa      
 https://github.com/PTK-2411 
     20:42:54 15/11/2026     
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
#define FILE "N"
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
msl l, r;
ll suml, sumr;
void balance () {
    while (l.size() > r.size() + 1) {
        auto it = prev(l.end());
        sumr += *it;
        suml -= *it;
        r.insert(*it);
        l.erase(it);
    } 
    while (l.size() < r.size()) {
        auto it = r.begin();
        suml += *it;
        sumr -= *it;
        l.insert(*it);
        r.erase(it);
    } 
}
void add (ll x) {
    if (l.empty() || x <= *l.rbegin()) l.insert(x), suml += x;
    else r.insert(x), sumr += x;
    balance();
}
void remove (ll x) {
    auto it = l.find(x);
    if (it != l.end()) l.erase(it), suml -= x;
    else {
        it = r.find(x);
        if (it != r.end()) r.erase(it), sumr -= x;
        else return;
    }
    balance();
}
ll get () {
    if (l.empty()) return 0;
    ll m =  *l.rbegin();
    return m * (l.size() - r.size()) - (suml - sumr);
}
void solve(){
    l.clear();r.clear();
    suml = sumr = 0;
    ll n, k;
    cin >> n >> k;
    ll j = 1;
    vecl a(n + 1);
    FOR (i, 1, n) {
        cin >> a[i];
        add(a[i]);
        if (l.size() + r.size() == k) {
            cout << get() << ' ';
            remove(a[j]);
            j++;
        }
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
 Tổng thời gian: 12 ngày 18:41:37 
==================================
*/
