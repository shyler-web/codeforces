#include <bits/stdc++.h>
using namespace std;

int gap(int a, int k) {
    return (k - a % k) % k;
}

int main() {
    //vars=   <[1t1e4],[2n1e5],[2k5],[1ai10]>
    //constr= <[nops2e8],[nint6.4e7]>
    //rep=    ans = min gap(a[i], k); evens = count of even elements (for k=4)
    //inv=>   for prime k, one element must hit multiple of k; for k=4, also check 2 evens
    //flow=   t*{
    //          n: k: ans=k evens=0
    //          n*{ a: ans=min(ans, gap(a,k)), [a%2==0]=> evens++ }
    //          [k==4]=> ans=min(ans, 2 -| evens)
    //          <<ans<<"\n"
    //        }
    //nops=   2e5 | nint= 6

    int t;
    cin >> t;
    while (t--) {
        int n, k;
        cin >> n >> k;
        int ans = k, evens = 0;
        for (int i = 0; i < n; i++) {
            int a;
            cin >> a;
            ans = min(ans, gap(a, k));
            if (a % 2 == 0) evens++;
        }
        if (k == 4) {
            ans = min(ans, max(0, 2 - evens));
        }
        cout << ans << "\n";
    }
    return 0;
}
