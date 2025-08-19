#include<bits/stdc++.h>
using namespace std;
class doanhnghiep{
	private :
		string ma,ten;
		int soluong;
	public :
		doanhnghiep() {
			ma=ten="";
			soluong=0;
		}
		friend ostream& operator << (ostream&,doanhnghiep);
		friend istream& operator >> (istream&,doanhnghiep&);
		int getsoluong() {
			return this->soluong;
		}
		string getma() {
			return this->ma;
		}
		friend bool cmp1(doanhnghiep a,doanhnghiep b);
		friend bool operator < (doanhnghiep a,doanhnghiep b);
};
istream& operator >> (istream&in,doanhnghiep&a) {
	in>>a.ma;
	in.ignore();
	getline(in,a.ten);
	in>>a.soluong;
	in.ignore();
	return in;
}
ostream& operator << (ostream&out, doanhnghiep a) {
	out<<a.ma<<" "<<a.ten<<" "<<a.soluong<<endl;
	return out;
}
bool cmp1 (doanhnghiep a,doanhnghiep b) {
	if(a.soluong != b.soluong) {
		return a.soluong > b.soluong;
	}
	return a.ma<b.ma;
}
//bool cmp(doanhnghiep a,doanhnghiep b) {
//	if(a.getsoluong() != b.getsoluong()) {
//		return a.getsoluong() > b.getsoluong();
//	}
//	return a.getma()<b.getma();
//}
bool operator < (doanhnghiep a,doanhnghiep b) {
	if(a.soluong != b.soluong) {
		return a.soluong > b.soluong;
	}
	return a.ma<b.ma;
}
int main() {
	int n;cin>>n;
	doanhnghiep a[n];
	for(int i=0;i<n;i++) {
		cin>>a[i];
	}
	sort(a,a+n,cmp1);
	for(doanhnghiep x : a) {
		cout<<x;
	}
}