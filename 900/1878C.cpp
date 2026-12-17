#include <bits/stdc++.h>
using namespace std;

int main() {
    //vars=   <[1t1e4],[1n2e5],[1k<=n],[1x4e10]>
    //constr= <[nops2e8],[nint6.4e7]>
    //rep=    lo = sum of smallest k (1..k); hi = sum of largest k (n-k+1..n)
    //inv=>   every integer sum in [lo, hi] is achievable by shifting elements up by 1
    //flow=   t*{
    //          n: k: x:
    //          lo = k*(k+1)/2
    //          hi = k*(2*n - k + 1)/2
    //          [lo <= x && x <= hi]=> <<"YES\n" | <<"NO\n"
    //        }
    //nops=   1e4 | nint= 5

    int t;
    cin >> t;
    while (t--) {
        long long n, k, x;
        cin >> n >> k >> x;
        long long lo = k * (k + 1) / 2;
        long long hi = k * (2 * n - k + 1) / 2;
        if (lo <= x && x <= hi) cout << "YES\n";
        else cout << "NO\n";
    }
    return 0;
}
