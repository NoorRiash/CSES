#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define yes cout << "YES" << endl;
#define no cout << "NO" << endl;
 
void solve(){
    int n; cin>>n;
    vector<ll>v(n);
    ll res1=0, res2=0, x, y, sum=0;
    for(int i=0;i<n;i++){
        cin>>x>>y;
        res1+=y;
        v[i]=x;
    }
    sort(v.begin(),v.end());
    for(int i=0;i<n;i++){
        sum+=v[i];
        res2+=sum;
    }
    cout<<res1-res2<<endl;
}
 
int main(){
    ios_base::sync_with_stdio(false); cin.tie(0);
    int t=1;
    // cin>>t;
    while(t--)
        solve();
    return 0;
}


