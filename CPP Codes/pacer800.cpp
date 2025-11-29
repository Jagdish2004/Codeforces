#include <bits/stdc++.h>
#include <iostream>
using namespace std;

int main(){
    
    int t;
    cin>>t;
    while(t--){
        
        int n, m;
        
        cin>>n>>m;
        int ans = 0;
        int x = 0 , y = 0;
        
        for(int i = 0;i<n;i++){
            
          int time, pos;
          
          cin>>time>>pos;
          
          int diff = time - x;
          
          if(diff % 2 == abs(pos-y)){
              ans+=diff;
              
          }
          else{
              ans+= (diff-1);
          }
          x = time;
          y = pos;
          
            
        }
        cout<<ans+(m-x)<<endl;
    }
    
    
    return 0;
}