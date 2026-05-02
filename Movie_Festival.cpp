 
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
    int n; cin>>n; 
    vector<pair<int,int>>v(n);
    int x,y;
    for(int i=0;i<n;i++){
        cin>>v[i].first>>v[i].second;
    }
 
    sort(v.rbegin(),v.rend());
    ll res=0;
    vector<ll>tem;
    for(int i=0;i<n;i++){
        if(tem.empty()){
            tem.push_back(v[i].first);
        }
        else{
            int sz=tem.size();
            if(tem[sz-1]>=v[i].second){
                tem.push_back(v[i].first);
            }
        }
    }
    cout<<tem.size()<<endl;
}
 
int main(){
    SLAY
    int t=1;
    // cin>>t;
    while(t--) {
        solve();
    }
}
 
