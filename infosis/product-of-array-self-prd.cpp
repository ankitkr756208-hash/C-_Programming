#include <bits/stdc++.h>
using namespace std;

    int main(){
        int n;
        cin>>n;
        vector<long long>arr(n);
        vector<long long >ans(n,1);
        
        for(int i=0;i<n;i++){
            cin>>arr[i];
        }
        long long pref=1;
        for(int i=0;i<n;i++){
            ans[i]=pref;
            pref *=arr[i];
        }
        long long sufix=1;
        for(int i=n-1;i>=0;i--){
            ans[i] *=sufix;
            sufix *=arr[i];
        }
        for(int i=0;i<n;i++){
            cout<<ans[i]<<" ";
        }
        
        
    }
    
    
    

