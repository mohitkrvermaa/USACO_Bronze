bool check(ll x){
    return x>=10;
}
long long first_occ(ll low, ll high){
    ll and=-1;
    while(low<=high){ll mid=low+(high-low)/2;
        if(check(mid)){
ans=mid;
high=mid-1;}
else{
    low=mid+1;
}
        }
    }return ans;
