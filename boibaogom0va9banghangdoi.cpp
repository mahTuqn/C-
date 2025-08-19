/*#include<bits/stdc++.h>
using namespace std;
long long n,a[1001]={0};
int ok;
void next(string&s) {
	int i=s.length()-1;
	while(i>=0 && s[i]=='9') {
		s[i]='0';
		i--;
	}
	if(i==-1) {
		ok=0;
	}
	else {
		s[i]='9';
	}
}
int main() {
	int t;cin>>t;
	while(t--) {
		string s(12,'0');
		next(s);
		vector<long long>v;
		ok=1;
		while(ok) {
			v.push_back(stoll(s));
			next(s);
		}
		for(int i=1;i<=500;i++) {
			for(long long x:v) {
				if(a[i]==0 && x%i==0) {
					a[i]=x;
				}
			}
		}
		cin>>n;
		cout<<a[n]<<endl;
	}
}*/

#include<bits/stdc++.h>
#include<queue>
using namespace std;
vector<long long>v;
long long a[1001]={0};
long long n;
void solve() {
	queue<string>q;
	q.push("9");
	v.push_back(9);
	while(q.size()<500) {
		string top=q.front();
		q.pop();
		q.push(top+"0");
		q.push(top+"9");
		v.push_back(stoll(top+"0"));
		v.push_back(stoll(top+"9"));
	}
	for(int i=1;i<=500;i++) {
		for(long long x:v) {
			if(a[i]==0 && x%i==0) {
				a[i]=x;
			}
		}
	}
	cin>>n;
	cout<<a[n]<<endl;
}
int main() {
	int t;cin>>t;
	while(t--) {
		solve();
	}
}