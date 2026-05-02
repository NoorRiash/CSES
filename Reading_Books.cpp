#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define yes cout << "YES" << endl;
#define no cout << "NO" << endl;
 
void solve(){
    ll n; cin>>n; ll arr[n];
    ll sum=0;
    for(int i=0;i<n;i++){
        cin>>arr[i]; 
        sum+=arr[i];
    }
    sort(arr,arr+n);
    cout<<max(arr[n-1]*2,sum)<<endl;
}
 
int main(){
    ios_base::sync_with_stdio(false); cin.tie(0);
    int t=1;
    // cin>>t;
    while(t--)
        solve();
    return 0;
}


