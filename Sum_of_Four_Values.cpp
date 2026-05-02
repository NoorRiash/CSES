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
 
void solve() {
    ll n,k; cin>>n>>k; 
    ll arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    
    vector<pair<ll,pair<ll,ll>>>v;
    map<ll,vector<pair<ll,ll>>>m;
    ll s=0;
    for(int i=0;i<n;i++){
        s=arr[i];
        for(int j=i+1;j<n;j++){
            v.push_back({s+arr[j],{i,j}});
            m[s+arr[j]].push_back({i,j});
        }
    }
 
    bool f=0;
    for(int i=0;i<v.size();i++){
        ll dif=k-v[i].first;
        ll fst=v[i].second.first, se=v[i].second.second;
        if(m.find(dif)!=m.end()){
            for(auto x:m[dif]){
                if(x.first!=fst&&x.first!=se&&x.second!=fst&&x.second!=se){
                    cout<<fst+1<<' '<<se+1<<' '<<x.first+1<<' '<<x.second+1<<endl;
                    f=1;
                    break;
                }
            }
            if(f)break;
        }
        if(f)break;
    }
 
    if(!f)cout<<"IMPOSSIBLE"<<endl;
}
 
int main(){
    SLAY
    int t=1;
    // cin>>t;
    while(t--) {
        solve();
    }
}

