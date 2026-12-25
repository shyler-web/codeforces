#include <bits/stdc++.h>
using namespace std;

int main() {
    //vars=<1t1e4>,<1n2e5 s(n)=2e5>,<1ai,bi<=2n>
    //constr=<nops2e8>,<nint6.4e7>
    //rep=a[n+1], b[n+1], mxa[2n+1]=0, mxb[2n+1]=0, f(arr)->mx
    //inv=>cnt=current streak of arr[i]; on mismatch (including sentinel at n): mx[arr[i]]=max(mx[arr[i]],cnt); cnt=1
    //flow=t*{n: a(n+1),b(n+1): a[n]=b[n]=2n+1; f(arr)->mx{streak-max}; mxa=f(a); mxb=f(b); ans=1; x=[1..2n]{ans=max(ans,mxa[x]+mxb[x])}; out ans}
    //nops=O(sum(n)) ~ 2e6 | nint=6n ~ 1.2e6 (~4.8 MB)

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> a(n + 1), b(n + 1);
        a[n] = b[n] = 2 * n + 1;

        for (int i = 0; i < n; i++) cin >> a[i];
        for (int i = 0; i < n; i++) cin >> b[i];

        auto streak = [&](const vector<int>& arr) {
            vector<int> mx(2 * n + 1, 0);
            int count = 1;
            for (int i = 0; i < n; i++) {
                if (arr[i] == arr[i + 1]) {
                    count++;
                } else {
                    mx[arr[i]] = max(count, mx[arr[i]]);
                    count = 1;
                }
            }
            return mx;
        };

        vector<int> mxa = streak(a);
        vector<int> mxb = streak(b);

        int ans = 1;
        for (int i = 1; i <= 2 * n; i++) {
            ans = max(ans, mxa[i] + mxb[i]);
        }
        cout << ans << "\n";
    }
}
