#include <bits/stdc++.h>
using namespace std;

int main() {
    //vars=<1t1e4>,<1n3e5 s(n)=3e5>,<1k1e9>,<1ai1e9>
    //constr=<nops2e8>,<nint6.4e7>
    //rep=vector<pair<int,int>> v(n) holding {-effective_rem, index}
    //inv=>effective health rem = (a % k == 0) ? k : a % k; sort {-rem, i} ascending
    //flow=t*{n,k: read a, push {-rem, i}; sort(v); print i+1}
    //nops=O(n log n) ~ 5e6 | nint=6e5

    int t;
    cin >> t;
    while (t--) {
        int n, k;
        cin >> n >> k;
        vector<pair<int, int>> v(n);
        for (int i = 0; i < n; i++) {
            int a;
            cin >> a;
            int rem = a % k;
            if (rem != 0)
                v[i].first = -rem;
            else
                v[i].first = -k;
            v[i].second = i;
        }
        sort(v.begin(), v.end());
        for (int i = 0; i < n; i++) {
            cout << v[i].second + 1 << " ";
        }
        cout << "\n";
    }
    return 0;
}
