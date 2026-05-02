#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define yes cout<<"YES"<<endl
#define no cout<<"NO"<<endl
#define SLAY ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
 
void solve(){
    string w; cin>>w; 
    string ans=w;
    map<char,int>m;
    int si=w.size();
    for(int i=0;i<si;i++){
        m[w[i]]++;
    }
    char ch='x';
    int j=0,p=si-1;
    int c=0;
    for(auto x:m){
        if(x.second%2)c++;
    }
    if(c>1){
        cout<<"NO SOLUTION"<<endl;
        return;
    }
    for(auto x:m){
        int num=0;
        while(num<x.second/2){
            ans[j]=x.first;
            num++;
            j++;
        }
        num=0;
        while(num<x.second/2){
            ans[p]=x.first;
            num++;
            p--;
        }
        if(x.second%2)ch=x.first;
 
    }
    if(si%2)
        ans[si/2]=ch;
    cout<<ans<<endl;
 
}
 
int main(){
    SLAY
    int t=1; 
    // cin>>t;
    while(t--)
        solve();
    return 0;
}

