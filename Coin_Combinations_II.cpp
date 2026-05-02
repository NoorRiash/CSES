 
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
    ll n,k; cin>>n>>k;
    vector<ll>v(n);
    for(int i=0;i<n;i++)cin>>v[i];
 
    vector<ll>dp(k+20,0);
    dp[0]=1;
 
    for(ll i=0;i<=n-1;i++){
 
        for(int j=1;j<=k;j++){
            ll num=j-v[i];
            if(num>=0){
                dp[j]+=dp[num];
                if(dp[j]>=mo)dp[j]-=mo;
            }
        }
 
    }
    cout<<dp[k]<<endl;
}
 
int main(){
    SLAY
    int t=1;
    // cin>>t;
    while(t--) solve();
}


