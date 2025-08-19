#include<bits/stdc++.h>
using namespace std;
int main() {
	string s;cin>>s;
	int n=s.length();
	s='0'+s;
	int F[n+1][n+1];
	memset(F,false,sizeof(F));
	int ans=1;
	vector<int>v;
	for(int i=1;i<=n;i++) {
		F[i][i]=true;
	}
	for(int length=2;length<=n;length++) {
		for(int i=1;i<=n-length+1;i++) {
			int j=i+length-1;
			if(length==2) {
				if(s[i]==s[j])
				F[i][j]=true;
			}
			else {
				if(s[i]==s[j] && F[i+1][j-1]) 
				F[i][j]=true;
			}
			if(F[i][j]) {
				if(length>ans) {
					ans=length;
					v.clear();
					v.push_back(i);
				}
				else if(length==ans) {
					v.push_back(i);
				}
			}
		}
	}
	cout<<ans<<endl;
	for(int x:v) {
		cout<<s.substr(x,ans)<<endl;
	}
	//for(int i=1;i<=n;i++) {
//		for(int j=1;j<=n;j++) {
//			if(F[i][j] && (j-i+1)==ans) {
//				cout<<s.substr(i,ans)<<endl;
//			}
//		}
//	}
}