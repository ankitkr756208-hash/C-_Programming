#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	string s;
	cin>>s;
	
	int i=0;
	int n=s.size();
	string ans;
	while(i<n){
	    char ch=s[i];
	    int count=0;
	    while(i<n && ch==s[i]){
	        count++;
	        i++;
	    }
	    ans +=ch;
	    if(count > 1){
	        ans +=to_string(count);
	    }
	    
	    
	}
	cout<<ans;

	

}
