#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;

    // Upper Half 
    for(int i=1;i<=n;i++){

        for(int s=1;s<=n-i;s++){
            cout<<" ";
        }
        cout<<"*";
        if(i>1){
            for(int s=1;s<=2*i-3;s++){
                cout<<" ";
            }
            cout<<"*";
        }
        cout<<endl;
    }

    // Lower Half
    for(int i=n-1;i>=1;i--){

        for(int s=1;s<=n-i;s++){
            cout<<" ";
        }
        cout<<"*";

        if(i>1){
            for(int s=1;s<=2*i-3;s++){
                cout<<" ";
            }
            cout<<"*";
        }
        cout<<endl;
    }
}