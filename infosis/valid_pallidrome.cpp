#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin>>s;
    int n=s.size();
    
    int l=0,r=n-1;
    while(l<r){
        if(!isalnum(s[l])){
            l++;
            continue;
        }
        if(!isalnum(s[r])){
            r--;
            continue;
        }
        if(tolower(s[l])!=tolower(s[r])){
            cout<<"NO"<<endl;
            return 0;
        }
        l++;
        r--;
    }
    cout<<"YES"; 
}