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
 
vector<vector<pair<ll,ll>>>nod;
int n,m;
vector<ll>d;
ll inf=2e18;
 
void dij(int src){
    priority_queue<pair<ll,ll>>q;
    q.push({0,src});
    while(q.size()){
        ll fst=-q.top().first, se=q.top().second;
        q.pop();                      
        if(fst>d[se])continue;
        for(auto x:nod[se]){
            if(d[x.first]<=(fst+x.second)) continue;
            q.push({-(fst+x.second),x.first});
            d[x.first]=(fst+x.second);
        }
    }
}
 
void solve() {
    cin>>n>>m;
    d=vector<ll>(n+1,inf);
    nod=vector<vector<pair<ll,ll>>>(n+1);
    d[1]=0;
 
    ll x,y,z;
    for(int i=0;i<m;i++){
        cin>>x>>y>>z;
        nod[x].push_back({y,z});
        // nod[y].push_back({x,z});
    }
    dij(1);
    for(int i=1;i<=n;i++)cout<<d[i]<<' ';
}
 
int main(){
    SLAY
    int t=1;
    // cin>>t;
    while(t--) solve();
}


