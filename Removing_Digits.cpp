 
#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define yes cout<<"YES\n"
#define no cout<<"NO\n"
#define nl return
#define SLAY ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define dd double
#define ld long double
#define PI acos(-1)
 
ll inf=2e18;
ll mo=1e9+7;
 
void solve(){
    ll n; cin>>n;
    vector<ll>dp(n+2,inf);
    dp[n]=0;
    for(ll i=n;i>=0;i--){
        if(dp[i]==inf)continue;
        ll x=i;
        while(x){
            int dig=x%10;
            x/=10;
            if(dig&&(i-dig>=0)) dp[i-dig]=min(dp[i-dig],dp[i]+1);      
        }
    }
    cout<<dp[0]<<endl;
}
  
int main(){
    SLAY
    int t=1;
    // cin>>t;
    while(t--) solve();
}
 

