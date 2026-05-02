#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define yes cout << "YES" << endl;
#define no cout << "NO" << endl;
 
void solve(){
    ll n,k; cin>>n>>k;
    vector<ll>v(n);
    for(int i=0;i<n;i++) cin>>v[i];
    sort(v.begin(),v.end());
    ll l=1, r=1e18+7;
    ll res=1e18+7;
    while(l<=r){
        ll md=l+(r-l)/2;
        ll sum=0;
        for(int i=0;i<n;i++){
            sum+=md/v[i];
            if(sum>=k) break;
        }
        if(sum>=k){
            r=md-1;
        }
        else l=md+1;
        if(sum>=k&&md<res) res=md;
        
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
 
