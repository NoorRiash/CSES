#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define yes cout<<"YES"<<endl
#define no cout<<"NO"<<endl
#define nl return
#define SLAY ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
 
ll mo=1e9+7;
 
void solve(){
    int n; cin>>n; 
    ll arr[n];
    for(int i=0;i<n;i++) cin>>arr[i];
    ll ans=0,mx=LLONG_MIN;
    for(int i=0;i<n;i++){
        ans+=arr[i];
        mx=max(ans,mx);
        if(ans<0){
            ans=0;
        }
         
    }
    cout<<mx<<endl;
}
 
int main(){
    SLAY
    int t=1;    
    while(t--) solve();
    return 0;
}


