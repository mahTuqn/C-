#include<bits/stdc++.h>
using namespace std;
int n,k,a[100],x[100];
int sum=0,ok=0;
bool visited[100]={false};
void ktao() {
	for(int i=1;i<=n;i++) {
		cin>>a[i];
		sum+=a[i];
	}
	if(sum%k==0) {
		sum/=k;
	}
}
void Try(int i,int pos,int total,int cnt) {
	if(cnt==k) {
		ok=1;
		return;
	}
	for(int j=pos;j<=n;j++) {
		if(visited[j]==false && total+a[j]<=sum) {
			x[i]=a[j];
			visited[j]=true;
			if(total+a[j]==sum) {
				Try(i+1,1,0,cnt+1);
			}
			else {
				Try(i+1,j+1,total+a[j],cnt);
			}
			visited[j]=false;
		}
	}
}
int main() {
	cin>>n>>k;
	ktao();
	Try(1,1,0,1);
	cout<<ok<<endl;
}