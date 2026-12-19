#include <bits/stdc++.h>
using namespace std;

int main() {
    //vars=<1t1e4>,<1n2e5 s(n)=2e5>,<1k<=n>,<-1e9<=q,ai<=1e9>
    //constr=<nops2e8>,<nint6.4e7>
    //rep=ll count (current valid streak), ll sum (total valid subarrays)
    //inv=>flush streak on (a > q || i == n-1); ALWAYS reset count = 0 after flush
    //flow=t*{n,k,q: i=[0..n-1]{a<=q=>count++; (a>q||i==n-1)=>{if(count>=k) sum+=m*(m+1)/2; count=0}}}
    //nops=O(n) ~ 2e5 | nint=c (O(1) extra space)

    using ll = long long;
    int t;
    cin >> t;
    while (t--) {
        ll n, k, q;
        cin >> n >> k >> q;
        ll count = 0;
        ll sum = 0;
        for (int i = 0; i < n; i++) {
            ll a;
            cin >> a;
            if (a <= q) count++;
            if (a > q || i == n - 1) {
                if (count >= k) {
                    ll m = count - k + 1;
                    sum += m * (m + 1) / 2;
                }
                count = 0;
            }
        }
        cout << sum << "\n";
    }
    return 0;
}
