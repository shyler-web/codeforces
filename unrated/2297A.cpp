#include <bits/stdc++.h>
using namespace std;

int main() {
    //vars=   <[1t1e2],[1n1e2],[1x1e6],[1ai1e6]>
    //constr= <[nops2e8],[nint6.4e7]>
    //rep=    Mi = running max of a[1..i]; orig = sum(M1..Mi); boost = sum(max(Mj, x))
    //inv=>   best insertion is either front (x + boost) or end (orig + max(Mi, x))
    //flow=   t*{
    //          n: x: maxi=0 orig=0 boost=0
    //          n*{ a: maxi=max(maxi,a), orig+=maxi, boost+=max(maxi,x),
    //              <<max(x+boost, orig+max(maxi,x))<<" " }
    //          <<"\n"
    //        }
    //nops=   1e4 | nint= 8

    int t;
    cin >> t;
    while (t--) {
        int n;
        long long x;
        cin >> n >> x;
        long long maxi = 0, orig = 0, boost = 0;
        for (int i = 0; i < n; i++) {
            long long a;
            cin >> a;
            maxi = max(maxi, a);
            orig += maxi;
            boost += max(maxi, x);
            cout << max(x + boost, orig + max(maxi, x)) << " ";
        }
        cout << "\n";
    }
    return 0;
}
