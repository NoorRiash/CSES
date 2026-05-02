#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define yes cout << "YES" << endl;
#define no cout << "NO" << endl;
 
void solve(){
    ll n; cin>>n; 
    vector<ll>v(n),res(n,0);
 
    multiset<pair<ll,ll>>s;
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
 
    for(int i=n-1;i>=0;i--){
        auto x=s.upper_bound({v[i],1e12});
        if(x!=s.end()){
            auto it=x;
            // multiset<pair<ll,ll>>stem=s;
            while(it!=s.end()){
                pair<ll,ll> idx=*it;
                res[idx.second]=i+1;
                // stem.erase(stem.find(idx));
                auto it2=it;
                it++;
                s.erase(it2);
            }
            // s=stem;
        }
        s.insert({v[i],i});
    }
 
    for(int i=0;i<n;i++) cout<<res[i]<<' ';
}
 
int main(){
    ios_base::sync_with_stdio(false); cin.tie(0);
    int t=1;
    // cin>>t;
    while(t--)
        solve();
    return 0;
}


