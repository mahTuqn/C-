#include<bits/stdc++.h>
using namespace std;
int main() {
	int cnt[256]={0};
	string s;cin>>s;
	for(char x:s) {
		cnt[x]++;
	}
	int res=INT_MAX,ans=INT_MIN;
	char x,y;
	for(int i=0;i<256;i++) {
		if(cnt[i]>0) {
			if(res>=cnt[i]) {
			res=cnt[i];
			x=i;
		}
		if(ans<=cnt[i]) {
			ans=cnt[i];
			y=i;
		}
		}
	}
	cout<<x<<" "<<res<<endl;
	cout<<y<<" "<<ans<<endl;
}