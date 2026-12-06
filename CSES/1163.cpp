/*
=============================
      Author: PTKhoa      
 https://github.com/PTK-2411 
     00:01:21 01/12/2026     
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
#define ptkqualaga signed main(){ ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0); 
#define enddddd return 0; }
#define STD using namespace std;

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

void solve(){
    ll x, n; 
    cin >> x >> n;
    set<ll> s;
    s.insert(0);
    s.insert(x);
    multiset<ll> len;
    len.insert(x);
    vecl p(n + 1);
    FOR(i, 1, n) {
        cin >> p[i];
    }
    FOR(i, 1, n) {
        ll pos = p[i];
        auto it = s.upper_bound(pos);
        ll r = *it, l = *prev(it);
        len.erase(len.find(r - l));
        len.insert(pos - l);
        len.insert(r - pos);
        s.insert(pos);
        cout << *len.rbegin() << ' ';
    }
}

ptkqualaga
    solve();
enddddd

/*
=============================
           ACCEPT            
     00:09:15 01/12/2026     
  Tổng thời gian: 00:07:54   
=============================
*/
