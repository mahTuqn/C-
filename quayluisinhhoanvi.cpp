#include<bits/stdc++.h>
using namespace std;
int n,x[100],visited[100],cnt=0;
void in() {
	for(int i=1;i<=n;i++) {
		cout<<x[i]<<" ";
	}
	cout<<endl;
}
void Try(int i) {
	cnt++;
	for(int j=1;j<=n;j++) {
		if(visited[j]==0) {
			x[i]=j;
			visited[j]=1;
			if(i==n) {
				in();
			}
			else {
				Try(i+1);
			}
			cout<<cnt<<endl;
			visited[j]=0;
		}
	}
}
int main() {
	cin>>n;
	memset(visited,0,sizeof(visited));
	Try(1);
}