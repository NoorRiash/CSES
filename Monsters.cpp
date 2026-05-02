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
 
vector<vector<int>>vis;
vector<pair<int,int>>ans;
vector<vector<pair<int,int>>>par;
vector<vector<char>>v;
vector<int>vx={-1,1,0,0};
vector<int>vy={0,0,1,-1};
int n,m;
int a,b;
 
void solve() {
    cin>>n>>m; 
    v=vector<vector<char>>(n,vector<char>(m));
    vis=vector<vector<int>>(n,vector<int>(m,0));
    queue<pair<pair<int,int>,int>>q;
    vector<vector<int>>cnt(n,vector<int>(m,0));
 
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>v[i][j];
            if(v[i][j]=='A'){
                a=i; b=j;
            }
            else if(v[i][j]=='M'){
                q.push({{i,j},0});
                vis[i][j]=1;
            }
        }
    }
 
 
    while(q.size()){
        int fs=q.front().first.first, se=q.front().first.second, c=q.front().second;
        q.pop();
        for(int i=0;i<4;i++){
            int tox=vx[i]+fs, toy=vy[i]+se;
            if(tox>=0&&toy>=0&&tox<n&&toy<m&&v[tox][toy]=='.'&&!vis[tox][toy]){
                vis[tox][toy]=1;
                cnt[tox][toy]=c+1;
                q.push({{tox,toy},c+1});
            }
        }
    }
 
    par=vector<vector<pair<int,int>>>(n,vector<pair<int,int>>(m,{-1,-1}));
    vis=vector<vector<int>>(n,vector<int>(m,0));
    q.push({{a,b},0});
    vis[a][b]=1;
    bool ex=0;
 
    while(q.size()){
        int fs=q.front().first.first, se=q.front().first.second, c=q.front().second;
        q.pop();
 
        if(fs==0||fs==n-1||se==0||se==m-1){
            while(fs!=-1&&se!=-1){
                ans.push_back({fs,se});
                int tem=fs;
                fs=par[fs][se].first;
                se=par[tem][se].second;
            }
            ex=1;
            break;
        }
 
        for(int i=0;i<4;i++){
            int tox=vx[i]+fs, toy=vy[i]+se;
            if(tox>=0&&toy>=0&&tox<n&&toy<m&&v[tox][toy]=='.'&&!vis[tox][toy]){
                if(cnt[tox][toy]==0 || c+1<cnt[tox][toy]){
                    vis[tox][toy]=1;
                    par[tox][toy]={fs,se};
                    q.push({{tox,toy},c+1});
                }
            }
        }
    }
 
 
    if(ex){
        yes;
        int si=ans.size();
        cout<<si-1<<endl;
        int lst1=ans[0].first,lst2=ans[0].second;
        string s="";
        for(int i=1;i<si;i++){
            int fs=ans[i].first, se=ans[i].second;
            if(fs-lst1>0)s+='U';
            else if(fs-lst1<0)s+='D';
            else if(se-lst2>0)s+='L';
            else s+='R';
            lst1=fs; lst2=se;
        }
        reverse(s.begin(),s.end());
        cout<<s<<endl;
    }
    else no;
}
 
int main(){
    SLAY
    int t=1;
    // cin>>t;
    while(t--) solve();
}



