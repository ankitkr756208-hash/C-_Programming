#include<bits/stdc++.h>
using namespace std;

int  main(){
    int n;
    cin>>n;
    vector<int>v(n);

    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    unordered_map<int,int>mp;
    for(int i=0;i<n;i++){
        mp[v[i]]++;
    }
    sort(v.begin(),v.end(),[&](int x,int y){
        if(mp[x] !=mp[y]){
            return mp[x] >mp[y];
        }
        return x <y;
    });
    for(int i=0;i<n;i++){
        cout<<v[i]<<" ";
    }
}