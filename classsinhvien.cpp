#include<bits/stdc++.h>
using namespace std;
using ll=long long;
class sinhvien{
	private :
		string ten,ns,ma,lop,dc;
		double gpa;
	public :
		sinhvien() {
			ten=ns=ma=lop="";
			gpa=0;
		}
		sinhvien(string ten,string ns,double gpa) {
			this->ten=ten;
			this->ns=ns;

			this->gpa=gpa;
		}
		friend void nhap(sinhvien&) ;
		friend void xuat(sinhvien) ;
		friend istream& operator >>(istream&,sinhvien&);
		friend ostream& operator <<(ostream&,sinhvien);
		string getlop() {
			return this->lop;
		}
		friend bool operator < ( sinhvien,sinhvien);
		string getma() {
			return this->ma;
		}
};
void nhap(sinhvien&a) {
	a.ma="B20DCCN001";
	getline(cin,a.ten);
	cin>>a.lop>>a.ns>>a.gpa;
	if(a.ns[2]=='/') {
		a.ns="0"+a.ns;
	}
	if(a.ns[5]=='/') {
		a.ns.insert(3,"0");
	}
}
void xuat(sinhvien a) {
	cout<<a.ma<<" "<<a.ten<<" "<<a.lop<<" "<<a.ns<<fixed<<setprecision(2)<<" "<<a.gpa<<endl;
}
istream& operator >>(istream&in,sinhvien&a) {
	cin>>a.ma;
	cin.ignore();
	getline(cin,a.ten);
	cin>>a.lop>>a.dc;
	cin.ignore();
}
ostream& operator <<(ostream&out,sinhvien a) {
	cout<<a.ma<<" "<<a.ten<<" "<<a.lop<<" "<<a.dc<<endl;
}
bool cmp(sinhvien a,sinhvien b) {
	return a.getlop()<b.getlop();
}
//bool operator < (sinhvien a,sinhvien b) {
//	return a.lop<b.lop;
//}
bool cmp1(sinhvien a,sinhvien b) {
	return a.getma()<b.getma();
}
bool operator < (sinhvien a,sinhvien b) {
	return a.ma<b.ma;
}
/*int main() {
	int n;
	cin>>n;
	sinhvien a[n];
	for(int i=0;i<n;i++) {
		cin>>a[i];
	}
	//sort(a,a+n,cmp);
	sort(a,a+n);
	for(sinhvien x:a) {
		cout<<x;
	}
	//nhap(a);
	//xuat(a);
	return 0;
}*/
int main() {
	vector<sinhvien>v;
	sinhvien tmp;
	while(cin>>tmp) {
		v.push_back(tmp);
	}
	sort(v.begin(),v.end());
	for(sinhvien x:v) {
		cout<<x;
	}
}