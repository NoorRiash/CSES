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
 
vector<int>vis;
vector<vector<int>>nod;
 
void dfs(int x,int par){
    vis[x]=1;
    for(auto it:nod[x]){
        if(!vis[it]&&it!=par){
            // vis[it]=1;
            dfs(it,x);
 
        }
    }
}
 
void solve() {
    int n,m; cin>>n>>m; 
    nod=vector<vector<int>>(n+1);
    vis=vector<int>(n+1,0);
    int x,y;
    for(int i=0;i<m;i++){
        cin>>x>>y;
        nod[x].push_back(y);
        nod[y].push_back(x);
    }
 
    vector<int>ans;
    for(int i=1;i<=n;i++){
        if(!vis[i]){
            ans.push_back(i);
            dfs(i,-1);
        }
    }
 
    int si=ans.size();
    cout<<si-1<<endl;
    for(int i=0;i<si-1;i++)cout<<ans[i]<<' '<<ans[i+1]<<endl;
    cout<<endl; 
}
 
int main(){
    SLAY
    int t=1;
    // cin>>t;
    while(t--) solve();
}


