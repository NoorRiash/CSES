#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define yes cout<<"YES"<<endl
#define no cout<<"NO"<<endl
#define nl return
#define SLAY ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
 
ll mo=1e9+7;
 
void solve(){
 
    int n,x; cin>>n>>x;
    ll arr[n];
    map<ll,int>m;
    map<ll,vector<int>>mp;
    for(int i=0;i<n;i++){
        cin>>arr[i];
        m[arr[i]]++;
        mp[arr[i]].push_back(i);
    }
    for(auto y:m){
        ll dif=x-y.first;
        if(m.find(dif)!=m.end()){
            int c=m[dif]-(y.first==dif);
            if(m[dif]-(y.first==dif)>0){
                cout<<mp[y.first][0]+1<<' '<<mp[dif][0+(y.first==dif)]+1<<endl;
                nl;
            }
        }
    }
    cout<<"IMPOSSIBLE"<<endl;
}
 
int main(){
    SLAY
    int t=1;    
    while(t--) solve();
    return 0;
}
 
