#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define yes cout << "YES" << endl;
#define no cout << "NO" << endl;
 
void solve(){
    ll n; cin>>n; 
    vector<ll>arr(n);
    set<ll>s; map<ll,ll>mp;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    ll dis=0,l=0,r=0;
    while(r<n){
        while(mp.find(arr[r])!=mp.end()){
            mp[arr[l]]--;
            if(mp[arr[l]]==0)mp.erase(arr[l]);
            l++;
        }
        mp[arr[r]]++;
        dis=max(dis,r-l+1);
        r++;
    }
    cout<<dis<<endl;
}
 
int main(){
    ios_base::sync_with_stdio(false); cin.tie(0);
    int t=1;
    // cin>>t;
    while(t--)
        solve();
    return 0;
}


