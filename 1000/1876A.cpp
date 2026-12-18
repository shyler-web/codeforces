#include <bits/stdc++.h>
using namespace std;

int main() {
    //vars=<1n1e5s(n)=1e5>,<1t1e4>,<1p1e5>,<1ai1e5>,<1bi1e5>
    //constr=<nops2e8>,<nint6.4e7>
    //rep=(b[/],a[i])
    //inv=> b>=p =>cost+=p*rem; take=min(rem,a[i])
    //flow= t*{ n: p: v{b,a}[n]: v[/] rem=n-1 cost=p (i<n&&rem>0)*{ b[i]>=p=>break take=min(rem,a[i]) rem-=take cost+=b[i]*take i++ } cost+=p*rem }
    //nops=1.7e6 | nint=4e5

    using ll = long long;
    int t;
    cin >> t;
    while (t--) {
        ll n, p;
        cin >> n >> p;

        vector<pair<ll, ll>> v(n);
        for (int i = 0; i < n; i++) {
            cin >> v[i].second; // a[i]
        }
        for (int i = 0; i < n; i++) {
            cin >> v[i].first;  // b[i]
        }

        sort(v.begin(), v.end());

        ll rem = n - 1;
        ll cost = p;
        int i = 0;
        while (i < n && rem > 0) {
            if (v[i].first >= p) break;
            ll take = min(rem, v[i].second);
            rem -= take;
            cost += v[i].first * take;
            i++;
        }
        cost += p * rem;
        cout << cost << "\n";
    }
    return 0;
}
