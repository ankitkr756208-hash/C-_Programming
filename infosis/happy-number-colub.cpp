#include <bits/stdc++.h>
using namespace std;

    int main(){
        string s;
        cin>>s;
        unordered_map<char,int>mp;
        for(char ch : s){
            mp[ch]++;
        }
        
      for(auto it : mp){
            if(it.second==1){
            cout<<it.first;
            return 0;
        }
        
      }
      cout<<-1;
        
    }
    
    
    

