#include<bits/stdc++.h>
using namespace std;
int main() {
	int s,d;cin>>s>>d;
	if(s>9*d||(s==0 && d>1)) {
		cout<<"-1"<<endl;
		return 0;
	}
	else if(s==9*d) {
		for(int i=1;i<=d;i++) {
			cout<<"9";
		}
		return 0;
	}
	string res="";
	s--;
	while(s) {
		if(s>9) {
			res+="9";
			s-=9;
		}
		else {
			res+=to_string(s);
			s=0;
		}
	}
	if(res.length()==d) {
		reverse(res.begin(),res.end());
		res[0]=(char)(res[0]-'0'+1);
	}
	else if(res.length()<d) {
		reverse(res.begin(),res.end());
		res="1"+res;
		int n=res.length();
		res.insert(1,d-n,'0');
	}
	cout<<res<<endl;
}