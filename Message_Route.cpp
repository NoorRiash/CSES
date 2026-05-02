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
 
void solve() {
    int n,m; cin>>n>>m; 
    nod=vector<vector<int>>(n+1);
    vis=vector<int>(n+1,0);
    vector<int>par(n+1,-1);
    int x,y;
    for(int i=0;i<m;i++){
        cin>>x>>y;
        nod[x].push_back(y);
        nod[y].push_back(x);
    }
    queue<int>q; q.push(1);
    vector<int>ans;
    bool f=1;
    while(q.size()){
        int fnt=q.front();
        vis[fnt]=1;
        q.pop();
 
        if(fnt==n){
            f=0;
            break;
        }
 
        for(auto it:nod[fnt]){
            if(!vis[it]){
                vis[it]=1;
                q.push(it);
                par[it]=fnt;
            }
        }
    }
 
    if(f){
        cout<<"IMPOSSIBLE"<<endl;
        nl;
    }
 
    int num=n;
    while(num!=-1){
        ans.push_back(num);
        num=par[num];
    }
 
    int si=ans.size();
    cout<<si<<endl;
    for(int i=si-1;i>=0;i--)cout<<ans[i]<<' ';
    cout<<endl;
}
  
int main(){
    SLAY
    int t=1;
    // cin>>t;
    while(t--) solve();
}
 
