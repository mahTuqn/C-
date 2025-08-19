#include<bits/stdc++.h>
using namespace std;
int gcd(int a,int b) {
	if(a==0||b==0) {
		return a+b;
	}
	return gcd(b,a%b);
}
struct Phanso{
	int tu;int mau;
	void rutgon() {
		int mc=gcd(this->tu ,this->mau);
		this->tu=this->tu/mc;
		this->mau=this->mau/mc;
	}
	Phanso operator - (Phanso a) {
		int mc=(a.mau*this->mau)/gcd(a.mau,this->mau );
		Phanso res;
		res.tu = -a.tu * (mc / a.mau) + this->tu * (mc / this->mau);
		res.mau=mc;
		res.rutgon();
		return res;
	}
};
int main() {
	Phanso a;
	cin>>a.tu>>a.mau;
	a.rutgon();
	while(a.tu) {
		int x;
		if(a.mau%a.tu==0) {
			x=a.mau/a.tu;
		}
		else {
			x=a.mau/a.tu+1;
		}
		cout<<"1/"<<x;
		Phanso donvi{1,x};
		a=a-donvi;
		if(a.tu>0) cout<<"+";
	}
	return 0;
}