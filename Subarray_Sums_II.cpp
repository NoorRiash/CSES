#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define yes cout << "YES" << endl;
#define no cout << "NO" << endl;
 
void solve(){
    ll n,k; cin>>n>>k; 
    vector<ll>arr(n);
    for(int i=0;i<n;i++) cin>>arr[i];
    ll s=0, res=0;    
    map<ll,ll>mp;
    mp[0]++;
    for(int i=0;i<n;i++){
        s+=arr[i];
       
        if(mp.find(s-k)!=mp.end()){
            // cout<<i<<endl;
            res+=mp[s-k];
        }
        mp[s]++;
    }
    cout<<res<<endl;
}
 
int main(){
    ios_base::sync_with_stdio(false); cin.tie(0);
    int t=1;
    // cin>>t;
    while(t--)
        solve();
    return 0;
}
 


