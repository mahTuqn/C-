#include<bits/stdc++.h>
using namespace std;
//tinh tong so lan lap lai 
int tinhtong(int n) {
	int sum=0;
	for(int i=1;i<n;i++) {
		sum+=i;
	}
	return sum;
}
int cnt[1000001]={0};
int main() {
	int n;cin>>n;
	int a[n];
	for(int&x:a) {
		cin>>x;
		cnt[x]++;
	}
	int sum=0;
	for(int i=0;i<n;i++) {
		if(cnt[a[i]]>1) {
			sum+=tinhtong(cnt[a[i]]);
			cnt[a[i]]=0;
		}
	}
	cout<<sum<<endl;
}