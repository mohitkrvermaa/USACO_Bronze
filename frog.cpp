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
    if(n==1){cout<<min(a[0],a[1]);}
   //now dp vector
   vector<long long>dp(n);
   dp[0]=a;
   dp[1]=min(a,a);
   //enter of values assuming to get on ith stair 
   for(int i=3;i<=n;i++){
    dp[i]=a[i]+min(dp[i-1],dp[i-2]);
   }
   cout<<min(dp[n-1],dp[n-2]);
}