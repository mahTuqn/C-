#include<bits/stdc++.h>
using namespace std;
int F[1001];
int main() {
	string s;cin>>s;
	int n=s.length();
	long long sum=0;
	s="0"+s;
	F[0]=0;
	for(int i=1;i<=n;i++) {
		F[i]=F[i-1]*10+i*(s[i]-'0');
		sum+=F[i];
	}
	cout<<sum<<endl;
}
/*
#include<bits/stdc++.h>
using namespace std;
int sum=0;
int main() {
	string s;cin>>s;
	int n=s.length();
	s=' '+s;
	for(int i=1;i<=n;i++) {
		sum+=(s[i]-'0');
	}
	for(int length=2;length<=n;length++) {
		for(int i=1;i<=	n-length+1;i++) {
			int j=i+length-1;
			int tmp=stoll(s.substr(i,length));
			sum+=tmp;
		}
	}
	cout<<sum<<endl;
}*/