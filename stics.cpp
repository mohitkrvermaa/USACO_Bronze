#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
#define ll long long
int main(void){
    ios::sync_with_stdio(0);
    cin.tie(0);
    ll n;
    cin>>n;
    vector<pair<ll,ll>a(n);
for(int i=0;i<n;i++){
    ll start;
    ll end;
    a.push_back({start,+1});
    a.push_back({end,-1});
}sort(a.begin(),a.end());
ll current=0;
ll max=0;
while(auto &t:a){
    current+=a.second;
    maxi=max(current,maxi);
} 
    
    cout<<maxi<<"\n";return 0;
}
