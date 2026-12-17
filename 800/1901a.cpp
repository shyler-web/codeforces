
#include<bits/stdc++.h>
using namespace std;
int main(){
    //vars= <[1t100],[1n50],[2x100],[1ai(x-1)]>
    //constr=<[nops2e8],[nint6.4e7]>
    //edges=[0 [a1] x],[0 [a1 a2] x]
//     t:
//     t*{n: x: arr[n]: ans=0 f=0 i=[1...n-1]{ f=max(f,arr[i]-arr[i-1])   } ans=max(arr[0],2*(x-arr[n-1]),f) <<ans<<"\n"}
    int t;
    cin>>t;
    while(t--){
           int n;
           cin>>n;
           int x;
           cin>>x;
           vector<int> arr(n);
           for(int i=0;i<n;i++){
                  cin>>arr[i];
           }
           int ans=0;
           int f=0;
           for(int i=1;i<n;i++){
                  f=max(f,arr[i]-arr[i-1]);
           }
           ans=max(max(arr[0],2*(x-arr[n-1])),f);
           cout<<ans<<"\n";
    }
    return 0;
    
    
}