#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll gcd(ll a,ll b) {
	if(a==0 || b==0) {
		return a+b;
	}
	return gcd(b,a%b);
}
ll lcm(ll a,ll b) {
	return a*b/gcd(a,b);
}
class phanso{
	private :
		ll tu,mau;
	public :
		phanso(ll tu,ll mau);
		friend istream& operator >> (istream&,phanso&);
		friend ostream& operator << (ostream&,phanso);
		friend phanso operator + (phanso,phanso);
		friend phanso tong(phanso a,phanso b);
		void rutgon();
		friend phanso rutgon1(phanso&);
};
phanso::phanso(ll tu,ll mau) {
	this->tu=tu;
	this->mau=mau;
}
istream& operator>>(istream&in,phanso&a) {
	in>>a.tu>>a.mau;
	return in;
}
ostream& operator<<(ostream&out,phanso a) {
	out<<a.tu<<"/"<<a.mau;
	return out;
}
void phanso::rutgon() {
	ll g=gcd(tu,mau);
	tu/=g;
	mau/=g;
}
phanso rutgon1(phanso&a) {
	ll g=gcd(a.tu,a.mau);
	a.tu/=g;
	a.mau/=g;
	return a;
}
phanso operator + (phanso a,phanso b) {
	phanso tong(1,1);
	ll l=lcm(a.mau,b.mau);
	tong.tu=l/a.mau*a.tu+l/b.mau*b.tu;
	tong.mau=l;
	tong.rutgon();
	return tong;
}
phanso tong(phanso a,phanso b) {
	phanso tong(1,1) ;
	ll l=lcm(a.mau,b.mau);
	tong.tu=l/a.mau*a.tu+l/b.mau*b.tu;
	tong.mau=l;
	tong.rutgon();
	return tong;
}
int main() {
	phanso a(1,1),b(1,1);
	cin>>a>>b;
	a.rutgon();
	cout<<a;
	rutgon1(b);
	cout<<b;
	phanso c(1,1);
	c=a+b;
	cout<<c;
}