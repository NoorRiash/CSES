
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
 
vector<int>vx={-1,1,0,0};
vector<int>vy={0,0,1,-1};
vector<string>nod;
int n,m; 
int idx=-1;
vector<int>dep;
 
void solve(){
    cin>>n>>m;
    string w; 
    nod=vector<string>(n);
    for(int i=0;i<n;i++){
        cin>>nod[i];
    }
    vector<vector<int>>vis(n,vector<int>(m,0));
    queue<pair<int,int>>q;
    int c=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(nod[i][j]=='.'&&!vis[i][j]){
                q.push({i,j});
                c++;    
                while(q.size()){
                    int fs=q.front().first, se=q.front().second;
                    vis[fs][se]=1;
                    q.pop();
                    for(int k=0;k<4;k++){
                        int x=fs+vx[k], y=se+vy[k];
                        if(x>=0&&x<n&&y>=0&&y<m&&(!vis[x][y])&&nod[x][y]=='.'){
                            q.push({fs+vx[k],se+vy[k]});
                            vis[x][y]=1;
                        }
                    }
                }
            }
        }
    }
    cout<<c<<endl;
}   
 
int main(){
    ios_base::sync_with_stdio(false); cin.tie(0);
    int t=1;
    // cin>>t;
    while(t--) solve();
    return 0;
}
 
 
 
