 #include<bits/stdc++.h>
using namespace std;
#define ll long long
#define yes cout<<"YES"<<endl
#define no cout<<"NO"<<endl
#define nl return
#define SLAY ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
 
ll mo=1e9+7;
void solve(){
    
    int n; cin>>n;
    if(n==1){
        cout<<1<<endl;
        nl;
    }
    if(n<=3){
        cout<<"NO SOLUTION"<<endl;
        nl;
    }
 
    for(int i=2;i<=n;i++){
        if(i&1^1)cout<<i<<' ';
    }
    for(int i=1;i<=n;i++){
        if(i&1){
            cout<<i<<' ';
        }
    }
    cout<<endl;
}
 
int main(){
    SLAY
    int t=1;   
    while(t--) solve();
    return 0;
}

