#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define yes cout<<"YES"<<endl
#define no cout<<"NO"<<endl
#define nl '\n'
#define SLAY ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
 
ll mo=1e9+7;
 
void solve(){   
    ll n; cin>>n;
    ll arr[n];for(int i=0;i<n;i++)cin>>arr[i];
   
    unordered_map<ll,int>m;
    for(int i=0;i<n;i++){
        m[arr[i]]++;
    }
    ll ans=1;
    for(auto x:m){
        ans=(ans*(x.second+1))%mo;
    }
    cout<<(ans-1)%mo<<endl;
}
 
int main(){
    SLAY
    int t=1;   
    while(t--) solve();
    return 0;
}


