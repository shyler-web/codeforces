#include <bits/stdc++.h>
using namespace std;

int main() {
    //vars=   <[1t1e4],[1n1e5],[0k<n],[sum(n)<=2e5]>
    //constr= <[nops2e8],[nint6.4e7]>
    //rep=    freq[26] = character counts; odd = count of letters with odd frequency
    //inv=>   palindrome allows at most 1 odd-count letter; need odd -| 1 deletions
    //flow=   t*{
    //          n: k: s: freq[26]={0}
    //          s*{ freq[c-'a']++ }
    //          odd = count(freq[i] % 2 == 1)
    //          [odd -| 1 <= k]=> <<"YES\n" | <<"NO\n"
    //        }
    //nops=   2e5 | nint= 30

    int t;
    cin >> t;
    while (t--) {
        int n, k;
        string s;
        cin >> n >> k >> s;
        int freq[26] = {0};
        for (char c : s) freq[c - 'a']++;
        int odd = 0;
        for (int i = 0; i < 26; i++) {
            if (freq[i] % 2 == 1) odd++;
        }
        if (max(0, odd - 1) <= k) cout << "YES\n";
        else cout << "NO\n";
    }
    return 0;
}
