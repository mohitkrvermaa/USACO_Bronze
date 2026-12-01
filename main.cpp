#include<iostream>
#include<vector>
#include<tuple>
#include<string>

using namespace std;
int main(void){
    ios::sync_with_stdio(0);
    cin.tie(0);
     freopen("cowsignal.in", "r", stdin);
    freopen("cowsignal.out", "w", stdout);
    int m;
    int n;
    int k;
    cin>>m>>n>>k;
    for(int i=0;i<m;i++){
          string row;
     cin>>row;
     for(int u=0;u<k;u++){
        for(int j=0;j<n;j++){
     char ch=row[j];
     
       for(int w=0;w<k;w++){
        cout<<ch;
       }cout<<"\n";
            
    }

    }
    
   
}

return 0;


}