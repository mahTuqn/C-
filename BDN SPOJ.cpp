#include<bits/stdc++.h>
using namespace std;
int main() {
	int t;cin>>t;
	while(t--) {
		int n;cin>>n;
		queue<string>q;
		q.push("1");
		for(int i=1;i<=n;i++) {
			string top=q.front();
			q.pop();
			q.push(top+"0");
			q.push(top+"1");
		}
		cout<<q.size()<<endl;
	}
}