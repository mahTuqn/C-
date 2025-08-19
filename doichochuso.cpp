#include<bits/stdc++.h>
using namespace std;
string s,res;
int n,k;
void Try(int i,string cur_str,int cnt) {
	if(cnt>k) {
		return;
	}
	res=max(res,cur_str);
	char max_val=cur_str[i];
	for(int j=i+1;j<=n;j++) {
		max_val=max(cur_str[j],max_val);
	}
	if(cur_str[i]==max_val) {
		Try(i+1,cur_str,cnt);
	}
	else {
		for(int j=i+1;j<=n;j++) {
			if(cur_str[j]==max_val) {
				string tmp=cur_str;
				swap(tmp[i],tmp[j]);
				Try(i+1,tmp,cnt+1);
			}
		}
	}
}
int main() {
	cin>>k>>s;
	n=s.length();
	s="0"+s;
	res=s;
	Try(1,s,0);
	cout<<res.substr(1)<<endl;
}