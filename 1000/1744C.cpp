//vars=<1<=t<=1e4>, <1<=n<=2e5>, <c in {'r','y','g'}>, <s of len n>, <sum(n)<=2e5>
//constr=<nops<=1e8>, <nint<=6.4e7>
//rep=s_cyc = s + s (removes cyclic wrap-around); gl = nearest 'g' index to the right
//inv=> for each s[i]==c, wait[i] = min(j - i) to first 'g' at j>=i; ans = max(wait[i])
//inv=> s[<-] visits each char once keeping gl exact; gl=-1, ans=-1 filters out (-1-i)<-1 automatically
//flow=t*{n: c: s: s+=s, gl=-1, ans=-1, s[<-]{s[i]=='g'=>gl=i; s[i]==c=>ans=max(ans,gl-i)}; <<ans<<"\n"}
//nops=O(2*sum(n)) ~ 4e5 | nint=O(2n) ~ 4e5 bytes

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        char c;
        string s;
        cin >> n >> c >> s;

        s += s;
        int gl = -1, ans = -1;
        for (int i = 2 * n - 1; i >= 0; i--) {
            if (s[i] == 'g') gl = i;
            if (s[i] == c) ans = max(ans, gl - i);
        }
        cout << ans << "\n";
    }
    return 0;
}
