#include <bits/stdc++.h>
using namespace std;

int main() {
    //vars=   <[1t1e3],[1n50],[1x100],[1ai100]>
    //constr= <[nops2e8],[nint6.4e7]>
    //rep=    prev = last station (starts at 0); max_gap = largest distance between refills
    //inv=>   turnaround at x with no refill doubles the final leg: 2 * (x - a[n-1])
    //flow=   t*{
    //          n: x: prev=0 ans=0
    //          n*{ a: ans=max(ans, a-prev), prev=a }
    //          ans=max(ans, 2*(x-prev))
    //          <<ans<<"\n"
    //        }
    //nops=   5e4 | nint= 6

    int t;
    cin >> t;
    while (t--) {
        int n, x;
        cin >> n >> x;
        int prev = 0, ans = 0;
        for (int i = 0; i < n; i++) {
            int a;
            cin >> a;
            ans = max(ans, a - prev);
            prev = a;
        }
        ans = max(ans, 2 * (x - prev));
        cout << ans << "\n";
    }
    return 0;
}
