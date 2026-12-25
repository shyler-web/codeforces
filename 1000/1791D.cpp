#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    //vars=<1t1e4>,<2n2e5 s(n)=2e5>,<s[i] in 'a'..'z'>
    //constr=<nops2e8>,<nint6.4e7>
    //rep=prefix(n), suffix(n), flag(26,0), d1=0, d2=0
    //inv=>prefix[i]=distinct in s[0..i]; suffix[i]=distinct in s[i..n-1]
    //flow=t*{n: s: prefix=left_pass(s); flag.assign(26,0); suffix=right_pass(s); ans=2; i=[0..n-2]{ans=max(ans,prefix[i]+suffix[i+1])}; out ans}

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        string s;
        cin >> s;

        vector<int> prefix(n), suffix(n), flag(26, 0);
        int d1 = 0, d2 = 0;

        for (int i = 0; i < n; i++) {
            if (flag[s[i] - 'a'] == 0) {
                d1++;
                flag[s[i] - 'a'] = 1;
            }
            prefix[i] = d1;
        }

        flag.assign(26, 0);
        for (int i = n - 1; i >= 0; i--) {
            if (flag[s[i] - 'a'] == 0) {
                d2++;
                flag[s[i] - 'a'] = 1;
            }
            suffix[i] = d2;
        }

        int ans = 2;
        for (int i = 0; i < n - 1; i++) {
            ans = max(ans, prefix[i] + suffix[i + 1]);
        }
        cout << ans << "\n";
    }
    return 0;
}
//nops=O(sum(n)) ~ 3n | nint=2.25n (~3n conservative)
