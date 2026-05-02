#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define yes cout << "YES" << endl;
#define no cout << "NO" << endl;
 
 
void solve(){
    ll n; cin>>n;
    ll sum=0;
    set<ll>s;
    for(int i=1;i<=n;i++) s.insert(i);
    
    bool f=0;
    vector<ll>v;
    while(s.size()>1){
        vector<ll>tem;
        ll c=0;
        for(auto x:s){
            if(f){
                v.push_back(x);
                tem.push_back(x);
                c=x;
            }
            f^=1;
        }
        if(c==*s.rbegin()) f=0;
        else f=1;
        for(int i=0;i<tem.size();i++) s.erase(tem[i]);
        int sz=s.size();
    }
 
    for(int i=0;i<v.size();i++) cout<<v[i]<<' ';
    cout<<*s.begin();
}
 
int main(){
    ios_base::sync_with_stdio(false); cin.tie(0);
    int t=1;
    // cin>>t;
    while(t--)
        solve();
    return 0;
}
 
