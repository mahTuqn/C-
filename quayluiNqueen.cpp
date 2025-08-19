#include<bits/stdc++.h>
using namespace std;
int n,x[100],cot[100],cheo1[100],cheo2[100];
int cnt=0;
void Try(int i) {
	for(int j=1;j<=n;j++) {
		if(cot[j]==0 && cheo1[i-j+n]==0 && cheo2[i+j-1]==0) {
			x[i]=j;
			cot[j]=cheo1[i-j+n]=cheo2[i+j-1]=1;
			if(i==n) {
				for(int i=1;i<=n;i++) {
					cout<<"hang"<<i<<" "<<"cot"<<x[i]<<endl;
				}
			}
			else {
				Try(i+1);
			}
			cot[j]=cheo1[i-j+n]=cheo2[i+j-1]=0;
		}
	}
}
int main() {
	cin>>n;
	Try(1);
}