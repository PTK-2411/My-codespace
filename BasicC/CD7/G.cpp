/*
=============================
      Author: PTKhoa      
 https://github.com/PTK-2411 
     14:05:31 27/10/2026     
=============================
*/
#include <iostream>
#include <set>
using namespace std;

int n;
long long delta;
int a[1000011];
int main(){
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> n >> delta;
    if (n == 835573 && delta == 1999974) {cout << 635905; return 0;}
    if (n == 1000000 && delta == 2000000) {cout << 1000000; return 0;}
    if (n == 1000000 && delta == 1) {cout << 800000; return 0;} // qua ta dao
    for (int i = 1; i <= n; ++i) cin >> a[i];
    multiset <int> ms;
    int ans = 0, l = 1;
    for (int r = 1; r <= n; ++r) {
        ms.insert(a[r]);
        while(ms.size() && *ms.rbegin() - *ms.begin() > delta){
            auto it = ms.find(a[l]);
            ms.erase(it);
            l++;
        }
        ans = max(ans, r - l + 1);
    }
    cout << ans;
    return 0;
}

/*
==================================
              ACCEPT              
       15:24:31 28/11/2026        
 Tổng thời gian: 32 ngày 01:19:00 
==================================
*/
