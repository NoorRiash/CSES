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
    if((n/2+n%2)%2){
        no;
        nl;
    }
    vector<int>a,b;
       int c=0;
    if(n%2){a.push_back(n); c++;}
    if(1){
 
        int i=1;
 
        while(c<n/2){
            a.push_back(i);
            a.push_back(n-i+!(n%2));
            i++;
            c+=2;
        }
        while(c<n){
            b.push_back(i);
            b.push_back(n-i+!(n%2));
            i++;
            c+=2;
        }
 
    }
    yes;
    cout<<a.size()<<endl;
    for(int i=0;i<a.size();i++)cout<<a[i]<<' ';
    cout<<endl;
    cout<<b.size()<<endl;
    for(int i=0;i<b.size();i++)cout<<b[i]<<' ';
    cout<<endl;
}
 
int main(){
    SLAY
    int t=1;   
    while(t--) solve();
    return 0;
}

