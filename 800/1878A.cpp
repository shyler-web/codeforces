#include <bits/stdc++.h>
using namespace std;

int main() {
    //vars=   <[1t1e3],[1n1e2],[1k1e2],[1ai1e2]>
    //constr= <[nops2e8],[nint6.4e7]>
    //rep=    found = boolean flag tracking whether k appears in array a
    //inv=>   a subsegment of length 1 containing only k makes k strictly most common
    //flow=   t*{
    //          n: k: found=false
    //          n*{ a: [a==k]=> found=true }
    //          [found]=> <<"YES\n" | <<"NO\n"
    //        }
    //nops=   1e5 | nint= 5

    int t;
    cin >> t;
    while (t--) {
        int n, k;
        cin >> n >> k;
        bool found = false;
        for (int i = 0; i < n; i++) {
            int a;
            cin >> a;
            if (a == k) found = true;
        }
        if (found) cout << "YES\n";
        else cout << "NO\n";
    }
    return 0;
}
