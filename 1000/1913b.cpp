#include <bits/stdc++.h>
using namespace std;

int main() {
    //vars=   <[1t1e4],[1|s|2e5],[sum(|s|)<=2e5]>
    //constr= <[nops2e8],[nint6.4e7]>
    //rep=    cnt0, cnt1 = remaining 0s and 1s available to match opposite of s[i]
    //inv=>   greedily match prefix of s with opposite bits; first shortfall forces deleting rest
    //flow=   t*{
    //          s: cnt0=count('0') cnt1=count('1') used=0
    //          s*{ [c=='0' && cnt1>0]=> cnt1--, used++
    //            | [c=='1' && cnt0>0]=> cnt0--, used++
    //            | break }
    //          <<(|s| - used)<<"\n"
    //        }
    //nops=   2e5 | nint= 4

    int t;
    cin >> t;
    while (t--) {
        string s;
        cin >> s;
        int cnt0 = 0, cnt1 = 0;
        for (char c : s) {
            if (c == '0') cnt0++;
            else cnt1++;
        }
        int used = 0;
        for (char c : s) {
            if (c == '0' && cnt1 > 0) {
                cnt1--;
                used++;
            } else if (c == '1' && cnt0 > 0) {
                cnt0--;
                used++;
            } else {
                break;
            }
        }
        cout << (int)s.size() - used << "\n";
    }
    return 0;
}
