 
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
 
ll inf=2e18, mo=1e9+7;
 
void solve(){
    ll n; cin>>n;
    vector<ll>dp(n+3,0);
    dp[0]=1;
    dp[1]=1;
    for(ll i=2;i<=n;i++){
        for(int j=1;j<7;j++){
            ll num=i-j;
            if(num>=0){
                dp[i]=(dp[num]+dp[i])%mo;
            }
        }
    }
    cout<<dp[n]%mo<<endl;
}
 
int main(){
    SLAY
    int t=1;
    // cin>>t;
    while(t--) solve();
}
 
