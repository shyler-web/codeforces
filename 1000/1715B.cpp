//vars=<1<=t<=1000>, <1<=n<=1e5>, <1<=k<=1e9>, <0<=b<=1e9>, <0<=s<=1e18>, <sum(n)<=1e5>
//constr=<nops<=1e8>, <nint<=6.4e7>
//rep=a[0]=k*b+min(k-1,rem); for i=1..n-1: a[i]=min(k-1,rem) (streamed, no array needed)
//inv=> floor(a[i]/k) sum == b iff k*b <= s <= k*b + n*(k-1)
//inv=> adding at most k-1 to any slot never increments floor(a[i]/k); order does not matter
//flow=t*{n: k: b: s: lwr=k*b, upr=lwr+n*(k-1), (s<lwr||s>upr)?<<-1:(rem=s-lwr, a[->]{add=min(k-1,rem); <<(i==0?lwr:0)+add<<" "; rem-=add}); <<"\n"}
//nops=O(sum(n)) ~ 1e5 | nint=O(1)

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        using ll = long long;
        ll n, k, b, s;
        cin >> n >> k >> b >> s;

        ll lwr = k * b;
        ll upr = k * b + n * (k - 1);
        if (s < lwr || s > upr) {
            cout << -1 << "\n";
        } else {
            ll rem = s - lwr;
            ll add = min(k - 1, rem);
            cout << lwr + add << " ";
            rem -= add;
            for (int i = 1; i <= n - 1; i++) {
                add = min(k - 1, rem);
                cout << add << " ";
                rem -= add;
            }
            cout << "\n";
        }
    }
    return 0;
}
