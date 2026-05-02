#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define yes cout<<"YES"<<endl
#define no cout<<"NO"<<endl
#define SLAY ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
 
ll mo=1e9+7;
 
void solve(){   
    ll n; cin>>n; 
    ll cnt=0;
    for(int i=5;i<=n;i*=5){
        cnt+=n/i;
    }
    cout<<cnt<<endl;
}
 
int main(){
    SLAY
    int t=1;
    while(t--)
        solve();
    return 0;
}
