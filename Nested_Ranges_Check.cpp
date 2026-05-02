#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define yes cout << "YES" << endl;
#define no cout << "NO" << endl;
 
 
bool cmp(const pair<pair<ll,ll>,ll>& a, const pair<pair<ll,ll>,ll>& b){
    if(a.first.first == b.first.first)
        return a.first.second > b.first.second; // y تنازلي
 
    return a.first.first < b.first.first;       // x تصاعدي
}

void solve(){
    
    ll q; cin>>q; 
    vector<pair<pair<ll,ll>,ll>>v,t;
    ll x,y;
    multiset<ll>s1,s2;
    for(int i=0;i<q;i++){
        cin>>x>>y; 
        v.push_back({{x,y},i});
        t.push_back({{y,x},i});
        // s2.insert(x);
    }
    
    sort(v.begin(),v.end(),cmp);
    sort(t.begin(),t.end(),cmp);
    vector<ll>ans1(q,0),ans2(q,0);
 
 
    for(int i=0;i<q;i++){ //مرتبة تصاعدي على x
        ll num=v[i].first.second;
        int id=v[i].second;
        auto idx=s1.lower_bound(num);
        if(idx!=s1.end()){
            ans1[id]=1;
        }
        s1.insert(v[i].first.second);
    }
 
    for(int i=0;i<q;i++){
        ll num=t[i].first.second;
        int id=t[i].second;
        auto idx=s2.lower_bound(num);
        if(idx!=s2.end()){
            ans2[id]=1;
        }
        s2.insert(num);
    
    }
 
     
    for(int i=0;i<q;i++)cout<<ans2[i]<<' ';
    cout<<endl;
    for(int i=0;i<q;i++)cout<<ans1[i]<<' ';
}
 
int main(){
    ios_base::sync_with_stdio(false); cin.tie(0);
    int t=1;
    // cin>>t;
    while(t--)
        solve();
    return 0;
}
