#include <iostream>
#include <vector>
using namespace std;
#define ll long long
int main(void)
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    long long x;
    cin >> x;
    int n;
    cin >> n;
    vector<long long> a(n);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
vector<ll>dp(x+1,0);
dp[0]=1;
int MOD=1e9+7;
// fill all values upto x
for(int i=1;i<=x;i++){
for(int c:a){
    if(i-c>0){
        dp[i]=(dp[i]+dp[i-c])%MOD;
    }
}
}
cout<<dp[i];<<"\n";return 0;
}