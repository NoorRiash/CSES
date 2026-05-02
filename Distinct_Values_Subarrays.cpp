#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define yes cout << "YES" << endl;
#define no cout << "NO" << endl;
 
void solve(){
    ll n; cin>>n; ll arr[n];
    ll sum=0;
    for(int i=0;i<n;i++){
        cin>>arr[i]; 
    }

    int l=0, r=0;
    map<ll,ll>m;
    ll res=0;
    while(r<n){
        m[arr[r]]++;
        while(m[arr[r]]>1){
            m[arr[l]]--;
            if(m[arr[l]]==0)m.erase(arr[l]);
            l++;
        }
        res+=(r-l+1);
        r++;
    }
   cout<<res<<endl;
}
 
 
int main(){
    ios_base::sync_with_stdio(false); cin.tie(0);
    int t=1;
    while(t--)
        solve();
    return 0;
}
 
