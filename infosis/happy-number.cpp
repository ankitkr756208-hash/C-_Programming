#include <bits/stdc++.h>
using namespace std;

    int main(){
        int n;
        cin>>n;
       while(n!=1){
            int sum=0;
        
        while(n>0){
            int rem=n % 10;
            sum +=(rem*rem);
            n/=10;
        }
        n=sum;
       }
        if(n==1){
            cout<<"YES"<<endl;
        }
        else {
            cout<<"NO"<<endl;
        }
        
    }
    
    
    

