#include<bits/stdc++.h>
using namespace std;
int n,x[1000],mt[100][100];
int sum=INT_MIN;
int total=0;
bool visited[100]={false};
void ktao() {
	for(int i=1;i<=n;i++) {
		for(int j=1;j<=n;j++) {
			cin>>mt[i][j];
		}
	}
}
void Try(int i) {
	for(int j=1;j<=n;j++) {
		if(visited[j]==false) {
			visited[j]=true;
			x[i]=j;
			total+=mt[i][x[i]];
			if(i==n) {
				sum=max(sum,total);
			}
			else {
				Try(i+1);
			}
			total-=mt[i][x[i]];
			visited[j]=false;
		}
	}
}
int main() {
	cin>>n;
	ktao();
	Try(1);
	cout<<sum<<endl;
}