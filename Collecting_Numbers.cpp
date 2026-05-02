#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define yes cout << "YES" << endl;
#define no cout << "NO" << endl;
 
void solve(){
    ll n; cin>>n; 
    vector<ll>v(n+1,0),arr(n);
    set<ll>s;
    for(int i=0;i<n;i++){
        cin>>arr[i];
        v[arr[i]]=i;
        s.insert(arr[i]);
    }
    for(int i=n-1;i>=0;i--){   
        if(arr[i]!=1)
        if(v[arr[i]-1]<v[arr[i]]){
            s.erase(arr[i]);
        }   
    }  
    int sz=s.size();
    cout<<s.size()<<endl;
 
}
 
int main(){
    ios_base::sync_with_stdio(false); cin.tie(0);
    int t=1;
    while(t--)
        solve();
    return 0;
}

