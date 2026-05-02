#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define yes cout << "YES" << endl;
#define no cout << "NO" << endl;
 
void solve(){
    ll n,k; cin>>n>>k; 
    vector<ll>v(n);
    
    map<ll,multiset<ll>>m,lst;
 
    for(int i=0;i<n;i++){
        cin>>v[i];
        m[v[i]].insert(i);
    }
 
    sort(v.begin(),v.end());
    for(int i=0;i<n;i++){
        ll sum=0;
        for(int j=i+1;j<n;j++){
            sum=v[i]+v[j];
            if(sum>=k)break;
            if(m.find(k-sum)!=m.end()){
                int cnt=m[k-sum].size();
                cnt=cnt-(v[i]==(k-sum)?1:0)-(v[j]==(k-sum)?1:0);
                ll dif=k-sum;
                if(cnt>0){
                    cout<<(*m[v[i]].begin())+1<<' ';
                    m[v[i]].erase(m[v[i]].begin());
                    cout<<(*m[v[j]].begin())+1<<' ';
                    m[v[j]].erase(m[v[j]].begin());
                    cout<<(*m[dif].begin())+1;
                    m[dif].erase(m[dif].begin());
                    return;
                }
            }
        }
    }
 
    cout<<"IMPOSSIBLE"<<endl;
}
 
int main(){
    ios_base::sync_with_stdio(false); cin.tie(0);
    int t=1;
    // cin>>t;
    while(t--)
        solve();
    return 0;
}
 
