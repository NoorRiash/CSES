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
    cout<<n<<' ';
    while(n!=1){
        if(n&1){
            n*=3;
            n++;
            cout<<n<<' ';
        }
        if(n&1^1){n/=2;
            cout<<n<<' ';}
    }
 
}
 
int main(){
    SLAY
    int t=1;   
    while(t--) solve();
    return 0;
}


