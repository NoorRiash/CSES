#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define yes cout<<"YES"<<endl
#define no cout<<"NO"<<endl
#define nl return
#define SLAY ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
 
ll mo=1e9+7;
 
void solve(){
    int n; cin>>n;
    vector<pair<ll,ll>>v(n);
    map<int,int>m;
    for(int i=0;i<n;i++){
        cin>>v[i].first>>v[i].second;
        m[v[i].first]++;
        m[v[i].second+1]--;
 
    }
 
    int c=1,j=0,mx=1;
    int s=0;
    for(auto x:m){
        s+=x.second;
        mx=max(s,mx);
    }
 
    cout<<mx<<endl;
}
 
int main(){
    SLAY
    int t=1;    
    while(t--) solve();
    return 0;
}

