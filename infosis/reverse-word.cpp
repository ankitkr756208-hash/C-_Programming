#include<bits/stdc++.h>
using namespace std;

int main(){
    string s;
    getline(cin,s);

    stringstream ss(s);
    vector<string>words;
    string word;

    while(ss >> word){
        words.push_back(word);
    }
    reverse(words.begin(),words.end());

    for(int i=0;i<words.size();i++){
        if(i>0) cout<<" ";
        cout<<words[i];
    }
}