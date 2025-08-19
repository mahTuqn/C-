/*#include<bits/stdc++.h>
using namespace std;
int n,x[100],a[100][100];
string s="";
int dx[4]={1,0,0,-1};
int dy[4]={0,-1,1,0};
string dz[4]={"D","L","R","U"};
vector<string>v;
void ktao() {
	for(int i=1;i<=n;i++) {
		for(int j=1;j<=n;j++) {
			cin>>a[i][j];
		}
	}
}
void Try(int i,int j) {
	for(int k=1;k<=4;k++) {
		if(i==n && j==n) {
			v.push_back(s);
			return;
		}
		int imoi=i+dx[k-1];
		int jmoi=j+dy[k-1];
		if(imoi<=n && jmoi<=n&&imoi>=1&&jmoi>=1 && a[imoi][jmoi]==1) {
			s+=dz[k-1];
			a[imoi][jmoi]=0;
			Try(imoi,jmoi);
			a[imoi][jmoi]=1;
			s.pop_back();
		}
	}
}
int main() {
	cin>>n;
	ktao();
	Try(1,1);
	for(string x:v) {
		cout<<x<<endl;
	}
}*/
#include<bits/stdc++.h>
using namespace std;
int n,x[100],a[100][100];
string s="";
vector<string>v;
void ktao() {
	for(int i=1;i<=n;i++) {
		for(int j=1;j<=n;j++) {
			cin>>a[i][j];
		}
	}
}
void Try(int i,int j) {
	if(i==n && j==n) {
		v.push_back(s);
		return;
	}
	if(i+1<=n && a[i+1][j]==1) {
		s+="D";
		a[i+1][j]=0;
		Try(i+1,j);
		a[i+1][j]=1;
		s.pop_back();
	}
	if(j-1>=1 && a[i][j-1]==1) {
		s+="L";
		a[i][j-1]=0;
		Try(i,j-1);
		a[i][j-1]=1;
		s.pop_back();
	}
	if(j+1<=n && a[i][j+1]==1) {
		s+="R";
		a[i][j+1]=0;
		Try(i,j+1);
		a[i][j+1]=1;
		s.pop_back();
	}
	if(i-1>=0 && a[i-1][j]==1) {
		s+="U";
		a[i-1][j]=0;
		Try(i-1,j);
		a[i-1][j]=1;
		s.pop_back();
	}
}
int main() {
	cin>>n;
	ktao();
	Try(1,1);
	for(string x:v) {
		cout<<x<<endl;
	}
}