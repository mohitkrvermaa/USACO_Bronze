#include<iostream>
#include<algorithm>
#include<vector>
#include<numeric>
using namespace std;
bool canCut(const vector<long long>& arr,long long m,long long mid){
    // here my friend will check my guess
    long long current_wood=0;
    for(int k:arr){
        if(k>m){
            current_wood+=(k-h);
        }
    }return current_wood>=m;}
    long long maxSawHeight(const vector<long long>& arr,long long m,long long mid){
        long long low =0;
        long long high=*max_element(arr.begin(),arr.end());
       long long mid=low-(high-low)+1;
       long long ans=high;while(low<=high){
       if(canCut(arr,m,mid)){
        ans=mid;
low=mid+1;
       }else{
        high=mid-1;
       }
    }return ans ;
}
int main(void){
    long long n;
    cin>>n;
    int m;
    cin>>m;
    vector<long long>arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<maxSawHeight(arr,m)<<"\n";
}