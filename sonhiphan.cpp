#include<bits/stdc++.h>
using namespace std;
int main() {
	int n;cin>>n;
	queue<string>q;
	vector<string>v;
	v.push_back("1");
	q.push("1");
	for(int i=0;i<n;i++) {
		string top=q.front();
		q.pop();
		q.push(top+"0");
		q.push(top+"1");
		v.push_back(top+"0");
		v.push_back(top+"1");
	}
	for(string x:v) {
		cout<<x<<" ";
	}
}