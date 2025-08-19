#include<bits/stdc++.h>
using namespace std;
class sinhvien{
	private :
		string ma,ten,lop,email;
	public :
		sinhvien() {
			ma=ten=lop=email="";
		}
		string getlop() {
			return this->lop;
		}
		friend istream& operator >> (istream&,sinhvien&);
		friend ostream& operator << (ostream&,sinhvien);
};
istream& operator >> (istream&in,sinhvien&a) {
	in>>a.ma;
	in.ignore();
	getline(cin,a.ten);
	in>>a.lop>>a.email;
	in.ignore();
	return in;
}
ostream& operator << ( ostream&out,sinhvien a) {
	out<<a.ma<<" "<<a.ten<<" "<<a.lop<<" "<<a.email<<endl;
}
int main() {
	int n;cin>>n;
	sinhvien a[n];
	for(int i=0;i<n;i++) {
		cin>>a[i];
	}
	int t;cin>>t;
	while(t--) {
		string s;cin>>s;
		cout<<"DANH SACH SINH VIEN LOP"<<s<<endl;
		for(sinhvien x:a) {
			if(x.getlop()==s) {
				cout<<x;
			}
		}
	}
}
/*int main() {
	int n;cin>>n;
	map<string,vector<sinhvien>>mp;
	for(int i=0;i<n;i++) {
		sinhvien tmp;
		cin>>tmp;
		mp[tmp.getlop()].push_back(tmp);
	}
	int t;cin>>t;
	while(t--) {
		string s;cin>>s;
		cout<<"DANH SACH SINH VIEN LOP"<<s<<endl;
		for(sinhvien x:mp[s]) {
			cout<<x;
		}
	}
}*/