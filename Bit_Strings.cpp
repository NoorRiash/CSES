#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define yes cout<<"YES"<<endl
#define no cout<<"NO"<<endl
#define SLAY ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
 
ll mo=1e9+7;

ll fastpow(ll x,ll y){
  ll res=1;
  while(y>0){
    if(y%2==1){
      res=(res%mo*x%mo)%mo;
    }
    x=(x*x)%mo;
    y=(y/2)%mo;
  }
  return res;
}
 
void solve(){
    
    ll n; cin>>n; 
    cout<<(fastpow(2,n)%mo)<<endl;
 
}
 
int main(){
    SLAY
    int t=1; 
    while(t--)
        solve();
    return 0;
}
