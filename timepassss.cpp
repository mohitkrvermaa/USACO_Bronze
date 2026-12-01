#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(void){
    ios::sync_with_stdio(0);
    cin.tie(0);
    long long n;
    cin>>n;
    vector<long long>a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    //if input is either 1 or 2 3
    if(n==0||n==1||n==2){
        return 1;
    }
    vector<long long>dp(n);
    dp=a;
    dp=a;
    dp=a+a;
    //filling values in dp assuming we defenately pick i
    for(int i=3;i<n;i++){
        dp[i]=a[i]+max(dp[i-2],dp[i-3]);
    }
cout<<max(dp[n-1],dp[n-3]);return 0;
}