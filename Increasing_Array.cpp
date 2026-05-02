#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define yes cout<<"YES"<<endl
#define no cout<<"NO"<<endl
#define nl '\n'
#define SLAY ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
 
ll mo=1e9+7;
void solve(){
    
    int n; cin>>n; ll arr[n];
    for(int i=0;i<n;i++)cin>>arr[i];
 
    ll ans=0;
 
    for(int i=1;i<n;i++){
        if(arr[i]<arr[i-1]){
            ll k=arr[i-1]-arr[i];
            ans+=k;
            arr[i]+=k;
        }
    }
    cout<<ans<<endl;
 
}
 
int main(){
    SLAY
    int t=1;   
    while(t--) solve();
    return 0;
}
