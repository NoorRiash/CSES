 #include<bits/stdc++.h>
using namespace std;
#define ll long long
#define yes cout<<"YES"<<endl
#define no cout<<"NO"<<endl
#define nl '\n'
#define SLAY ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
 
ll mo=1e9+7;
void solve(){
    
    ll n; cin>>n;
    int x;
    ll s=0;
    for(int i=0;i<n-1;i++){
        cin>>x;
        s+=x;
    }
    cout<<(n*(n+1)/2)-s<<endl;
 
}
  
int main(){
    SLAY
    int t=1;   
    while(t--) solve();
    return 0;
}
