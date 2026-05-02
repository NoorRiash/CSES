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
 
ll mod=1e9+7;
 
ll fastpow(ll x,ll y){
    ll res=1; 
    x%=mod;
    while(y){
        if(y&1) res=res*x%mod;
        x=x*x%mod;
        y>>=1;
    }
    return res;
}
 
ll cal(ll num){
    ll res=1;
    while(num>1){
        res*=num;
        res%=mod;
        num--;
    }
    return res;
}
 
void solve() {
    string w; cin>>w; 
    ll sz=w.size();
    ll arr[27]={0};
    for(int i=0;i<sz;i++) arr[w[i]-'a']++;
    ll num1=cal(sz);
    for(int i=0;i<27;i++){
        if(arr[i]==0)arr[i]=1;
        num1=(num1*(fastpow(cal(arr[i]),mod-2)))%mod;
    }
    cout<<num1<<endl;
}
 
int main(){
    SLAY
    int t=1;
    // cin>>t;
    while(t--) {
        solve();
    }
}


