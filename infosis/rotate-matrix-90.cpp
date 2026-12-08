#include <bits/stdc++.h>
using namespace std;

    int main(){
        int n;
        cin>>n;
        vector<vector<int>>mat(n,vector<int>(n));
        
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                cin>>mat[i][j];
            }
        }
        //transpose
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                swap(mat[i][j],mat[j][i]);
            }
        }
        //reverse 
        for(int i=0;i<n;i++){
            reverse(mat[i].begin(),mat[i].end());
        }
        // Print
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                cout<<mat[i][j];
            }
            cout<<endl;
        }
        
        
    }
    
    
    

