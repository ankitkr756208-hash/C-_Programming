#include<iostream>
#include<vector>
using namespace std;

int main(){
    int n;
    cin>>n;

    int larg=-1;
    int secondLarg=-1;

    for(int i=0;i<n;i++){
        int score;
        cin>>score;
        if(score > larg){
            secondLarg=larg;
            larg=score;
        }
        else if(score<larg && score >secondLarg){
            secondLarg=score;
        }
    }
    cout<<secondLarg << endl;
}