#include<bits/stdc++.h>
using namespace std;
class sinhvien{
	private :
		string ma,ten,lop,email;
	public :
		sinhvien() {
			ma=ten=lop=email="";
		}
		friend istream& operator >> (istream&,sinhvien&);
		friend ostream& operator << (ostream&,sinhvien);
		string getma() {
			return this->ma;
		}
};
istream& operator >> (istream&in,sinhvien&a) {
	in>>a.ma;
	in.ignore();
	getline(in,a.ten);
	in>>a.lop>>a.email;
	in.ignore();
}
ostream& operator <<(ostream&out,sinhvien a) {
	cout<<a.ma<<" "<<a.ten<<" "<<a.lop<<" "<<a.email<<endl;
}
void viethoa(string&s) {
	for(char&x:s) {
		x=toupper(x);
	}
}
string convert(string s) {
	stringstream ss(s);
	vector<string>v;
	string tmp="",word;
	while(ss>>word) {
		v.push_back(word);
	}
	for(int i=0;i<2;i++) {
		tmp+=v[i][0];
	}
	return tmp;
}
/*int main() {
	int n;cin>>n;
	sinhvien a[n];
	for(int i=0;i<n;i++) {
		cin>>a[i];
	}
	int t;cin>>t;
	cin.ignore();
	while(t--) {
		string s;getline(cin,s);
		viethoa(s);
		string res=convert(s);
		cout<<"DANH SACH SINH VIEN THEO NGANH "<<s<<endl;
		if(res=="CN" || res=="AT") {
			for(sinhvien x:a) {
				if(x.getma().find("E")!=string::npos) {
					cout<<x;
				}
			}
		}
		else {
			for(sinhvien x:a) {
				if(x.getma().substr(5,2)==res) {
					cout<<x;
				}
			}
		}
 	} 
}*/
int main() {
	int n;cin>>n;
	map<string,vector<sinhvien>>mp;
	for(int i=0;i<n;i++) {
		sinhvien tmp;
		cin>>tmp;
		mp[tmp.getma().substr(5,2)].push_back(tmp);
	}
	int t;cin>>t;
	cin.ignore();
	while(t--) {
		string s;getline(cin,s);
		viethoa(s);
		string res=convert(s);
		cout<<"DANH SACH SINH VIEN NGANH "<<s<<endl;
		if(res=="CN" || res=="AT") {
			for(sinhvien x:mp[res]) {
				if(x.getma().find("E")!=string::npos) {
					cout<<x;
				}
			}
		}
		else {
			for(sinhvien x : mp[res]) {
				cout<<x;
			}
		}
	}
}