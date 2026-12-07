#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    vector<int>v(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    int targ;
    cin>>targ;
    int l=0,r=n-1;
    while(l<=r){
        int mid=l+(r-l)/2;

        if(v[mid]==targ){
            cout<<mid;
            return 0;
        }

        if(v[l]<=v[mid]){
            if(targ >=v[l] && targ <v[mid]){
                r=mid-1;
            }
            else {
                l=mid+1;
            }
        }
        else {
            if(targ >v[mid] && targ <=v[r]){
                l=mid+1;
            }
            else {
                r=mid-1;
            }
        }
    }
    cout<<-1;
}