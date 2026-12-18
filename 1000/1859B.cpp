#include <bits/stdc++.h>
using namespace std;

int main() {
    //vars=<1t2.5e4>,<1n2.5e4>,<2m5e4 s(m)=5e4>,<1aij1e9>
    //constr=<nops1e8>,<nint6.4e7>
    //rep=arr[m] per array, track global min1 (arr[0]) and min2 (arr[1])
    //inv=> ans = sum(arr[1]) - min(arr[1]) + min(arr[0])
    //flow= t*{ n: cost=0 min1=LLONG_MAX min2=LLONG_MAX n*{ m: arr[m]: arr[/] cost+=arr[1] arr[0]<min1=>min1=arr[0] arr[1]<min2=>min2=arr[1] } cost-=min2 cost+=min1 }
    //nops=8e5 | nint=1e5

    using ll = long long;
    int t;
    cin >> t;
    while (t--) {
        ll n;
        cin >> n;
        ll cost = 0;
        ll min1 = LLONG_MAX;
        ll min2 = LLONG_MAX;
        while (n--) {
            ll m;
            cin >> m;
            vector<ll> arr(m);
            for (int i = 0; i < m; i++) {
                cin >> arr[i];
            }
            sort(arr.begin(), arr.end());
            cost += arr[1];
            if (arr[0] < min1) min1 = arr[0];
            if (arr[1] < min2) min2 = arr[1];
        }
        cost -= min2;
        cost += min1;
        cout << cost << "\n";
    }
    return 0;
}
