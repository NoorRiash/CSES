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
 
vector<ll>v;
ll k=0;
bool fnd(ll num){
    ll sum=0,cnt=0;
    for(int i=0;i<v.size();i++){
        if(sum+v[i]<=num) sum+=v[i];
        else if(v[i]>num)return 0;
        else{
            sum=v[i];
            cnt++;
        }
    }
    cnt++;
    if(cnt<=k)return 1;
    return 0;
}
 
void solve() {
    ll n; cin>>n>>k; 
    v=vector<ll>(n); 
    ll mx=0;
    for(int i=0;i<n;i++){
        cin>>v[i];
        mx+=v[i];
    }
 
    ll l=*max_element(v.begin(),v.end()),r=mx,ans=mx;
    while(l<=r){
        ll md=(r+l)/2;
        if(fnd(md)){
            r=md-1;
            ans=md;
        }
        else l=md+1;
    }
    cout<<ans<<endl;
}
 
int main(){
    SLAY
    int t=1;
    // cin>>t;
    while(t--) {
        solve();
    }
}


