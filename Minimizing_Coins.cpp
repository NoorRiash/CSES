 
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
 
void solve(){
 
    ll n,k; cin>>n>>k; 
    vector<ll>v(n);
    vector<ll>dp(2*k,inf);
    for(int i=0;i<n;i++){
        cin>>v[i];  
    }
    dp[0]=0; 
    for(int i=1;i<=k;i++){
        for(int j=0;j<n;j++){
            ll num=i-v[j];
            if(num>=0){
                dp[i]=min(dp[i],1+dp[num]);
            }
        }
    }
    if(dp[k]!=inf) cout<<dp[k]<<endl;
    else cout<<-1<<endl;
}
 
int main(){
    SLAY
    int t=1;
    while(t--) solve();
}
 
