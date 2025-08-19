#include<bits/stdc++.h>
using namespace std;
int main() {
	int n,k;
	cin>>n>>k;
	int a[n];//vector<int>v
	for(int i=0;i<n;i++) {
		cin>>a[i];//v[i]
	}
	
	//vi tri dau tien cua ptu >= k
	auto it=lower_bound(a,a+n,k);//lower_bound(v.begin(),v.end(),k)
	
	cout<<*it<<endl;
	// neu khong co phan tu nao >= k thi tra ve it==a+n
	
	//vi tri dau tien cua ptu > k
	auto it1=upper_bound(a,a+n,k);//upper_bound(v.begin(),v.end(),k)
	
	// neu khong co phan tu nao >= k thi tra ve it==a+n
	cout<<*it1<<endl;
	return 0;
}