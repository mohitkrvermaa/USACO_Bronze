#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(void){
    ios::sync_with_stdio(0);
    cin.tie(0);
    //inputs n with n integers
    long long n;
    cin>>n;
    vector<long long>a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    //base case and dp array
    if(n==0){cout<< a[0];}
    
   //now dp vector
   vector<long long>dp(n+1,-1e9);
   dp[0]=0;
  
   //enter of values 
for(int i=1;i<=n;i++){
    for(int k:a){
        if(i-k>0){
            dp[i]=max({dp[i-a],dp[i-b],dp[i-c]});
        }
    }
}cout<<dp[n];

}