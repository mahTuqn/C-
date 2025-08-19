#include<bits/stdc++.h>
using namespace std;
int cnt=0;
string viethoa(string s) {
	stringstream ss(s);
	string token;
	string res="";
	while(ss>>token) {
		res+=toupper(token[0]);
	}
	return res;
}
class sinhvien{
	private:
		string ma,ten,bm;
	public :
		sinhvien() {
			ma=ten=bm="";
		}
		friend istream& operator >> (istream&,sinhvien&);
		friend ostream& operator << (ostream&,sinhvien);
		string getbm() {
			return this->bm;
		}
};
istream& operator >> (istream&in,sinhvien&a) {
	cnt++;
	string res=to_string(cnt);
	a.ma="GV"+string(2-res.size(),'0')+res;
	getline(in,a.ten);
	getline(in,a.bm);
	a.bm=viethoa(a.bm);
	return in;
}
ostream& operator << (ostream&out,sinhvien a) {
	out<<a.ma<<" "<<a.ten<<" "<<a.bm<<endl;
	return out;
}

int main() {
	int n;cin>>n;
	cin.ignore();
	sinhvien a[n];
	for(int i=0;i<n;i++) {
		cin>>a[i];
	}
	int t;cin>>t;
	cin.ignore();
	while(t--) {
		string s;getline(cin,s);
		cout<<"DANH SACH GIANG VIEN THEO KHOA "<<viethoa(s)<<endl;
		for(sinhvien x:a) {
			if(x.getbm()==viethoa(s)) {
				cout<<x;
			}
		}
	}
}
/*int main() {
	int n;cin>>n;
	cin.ignore();
	map<string,vector<sinhvien>>mp;
	for(int i=0;i<n;i++) {
		sinhvien tmp;
		cin>>tmp;
		mp[tmp.getbm()].push_back(tmp);
	}
	int t;cin>>t;
	cin.ignore();
	while(t--) {
		string s;getline(cin,s);
		cout<<"DANH SACH GIANG VIEN THEO KHOA "<<viethoa(s)<<endl;
		for(sinhvien x:mp[viethoa(s)]) {
			cout<<x;
		}
	}
}*/