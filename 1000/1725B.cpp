//vars=<1<=N<=1e5>, <1<=D<=1e9>, <1<=p[i]<=1e9>
//constr=<nops<=1e8>, <nint<=6.4e7>
//rep=sort p descending; i=0 (strongest leader), r=N-1 (weakest teammates); extra teammates = D/p[i]
//inv=> team power k*p[i] > D iff k >= D/p[i]+1 iff extra teammates (k-1) >= D/p[i]
//inv=> greedy: pair strongest available leader p[i] with D/p[i] weakest available players from r; short-circuit i<=r guards p[i]
//flow=N: D: p[N]: sort(desc), i=0, r=N-1, cnt=0, while(i<=r && r-i>=D/p[i]){r-=D/p[i]; i++; cnt++}; <<cnt<<"\n"
//nops=O(N log N) ~ 1.7e6 | nint=O(N) ~ 8e5 bytes

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    using ll = long long;
    ll N, D;
    cin >> N >> D;
    vector<ll> p(N);
    for (int i = 0; i < N; i++) cin >> p[i];

    sort(p.begin(), p.end(), greater<ll>());

    int i = 0, r = N - 1, cnt = 0;
    while (i <= r && r - i >= D / p[i]) {
        r -= D / p[i];
        i++;
        cnt++;
    }
    cout << cnt << "\n";
    return 0;
}
