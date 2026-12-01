#include<iostream>
#include<algorithm>
#include<vector>
#include<numeric>
using namespace std;
//making my friend
bool canDance(const vector<long long>&arr,long long t,long long mid){
    //current cows dancing on stage 
    long long current_dance=0;
    //checking my guess
    for(int k:arr){
        if(current_dance+k<=mid){
            current_dance+=k;
        }else{
            current_dance=k;
        }
    }return current_dance<=8;}
    long long guess(const vector<long long>&arr,long long t){
        long long low=1;
        long long high=arr.size();
        
        long long ans=high;
        while(low<=high){
            long long mid=low+(high-low)/2;
            if(canDance(arr,t,mid)){
                ans=mid;
                high=mid-1;
            }else{
                low=mid+1;
            }
        }
 return ans;   }
int main(void){
    long long n;
    cin>>n;
    long long t;
    cin>>t;
    vector<long long>arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<guess(arr,t)<<"\n";
}