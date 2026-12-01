#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;
#define ll long long
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n, x;
    cin >> n >> x;
    vector<ll>coins_available(n);
    for(int i=0;i<n;i++){
        cin>>coins_available[i];
    }
vector<int>dp(x+1,1e9);
dp[0]=0;
for(int i=1;i<=x;i++){
    for(int c:n){
        if(i-c>=0){
            dp[i]=min(dp[i],1+dp[i-c]);
        }
    }
}if(dp[i]==1e9){
    cout<<-1<<"\n";
    else{
        cout<<dp[i];
    }
}

return 0;

}