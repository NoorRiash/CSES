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
vector<int>ans;
vector<int>part;
bool f=0;
 
void dfs(int x,int par){
    vis[x]=1;
    for(auto it:nod[x]){
        if(f)return;
        if(it==par) continue;
 
        if(vis[it]){
            ans.push_back(it);
            int num=x;
            while(num!=it){
                ans.push_back(num);
                num=part[num];
            }
            ans.push_back(it);
            reverse(ans.begin(),ans.end());
            f=1;
            return;
        }
        else{
            part[it]=x;
            dfs(it,x);
        }
    }
}
 
void solve() {
    int n,m; cin>>n>>m; 
    nod=vector<vector<int>>(n+1);
    vis=vector<int>(n+1,0);
    part=vector<int>(n+1,-1);
    int x,y;
 
    for(int i=0;i<m;i++){
        cin>>x>>y;
        nod[x].push_back(y);
        nod[y].push_back(x);
    }
 
    for(int i=1;i<=n;i++){
        if(!vis[i]) dfs(i,-1);
        if(f)break;
    }
 
    if(!f){
        cout<<"IMPOSSIBLE"<<endl;
        nl;
    }
 
    cout<<ans.size()<<endl;
    for(auto v:ans) cout<<v<<' ';
    cout<<endl;
}
 
int main(){
    SLAY
    int t=1;
    // cin>>t;
    while(t--) solve();
}



