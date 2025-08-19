#include<bits/stdc++.h>
using namespace std;
int n,a[100],x[100],visited[100];
bool ok=false;
int total=0,sum=0;
void ktao() {
	for(int i=1;i<=n;i++) {
		cin>>a[i];
		sum+=a[i];
	}
}
void Try(int i) {
	for(int j=1;j<=n;j++) {
		if(visited[j]==0) {
			x[i]=a[j];
			total+=a[j];
			visited[j]=1;
			if(total==sum-total) {
				ok=true;
				return ;
			}
			else {
				Try(i+1);
			}
			total-=a[j];
			visited[j]=0;
		}
	}
}
int main() {
	cin>>n;
	ktao();
	Try(1);
	if(ok==true) {
		cout<<"1"<<endl;
	}
	else {
		cout<<"0"<<endl;
	}
}