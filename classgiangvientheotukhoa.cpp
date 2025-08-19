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
void chuan(string&s) {
	s[0]=toupper(s[0]);
	for(int i=1;i<s.length();i++) {
		s[i]=tolower(s[i]);
	}
}
string convert(string s) {
	stringstream ss(s);
	string token;
	string res="";
	while(ss>>token) {
		chuan(token);
		res+=token;
		res+=" ";
	}
	res.erase(res.length()-1);
	return res;
}
class sinhvien{
	private :
		string ma,ten,bm;
	public :
		friend istream& operator >> (istream&,sinhvien&);
		friend ostream& operator << (ostream&,sinhvien);
		string getten() {
			return this->ten;
		}
};
istream& operator >> (istream&in,sinhvien&a) {
	cnt++;
	string res=to_string(cnt);
	a.ma="GV"+string(2-res.size(),'0')+res;
	getline(in,a.ten);
	a.ten=convert(a.ten);
	getline(in,a.bm);
	a.bm=viethoa(a.bm);
	return  in;
}
ostream& operator << (ostream&out,sinhvien a) {
	cout<<a.ma<<" "<<a.ten<<" "<<a.bm<<endl;
	return out;
}
bool check(string a,string s) {
	for(char&x:a) x=tolower(x);
	for(char&x:s) x=tolower(x);
	return a.find(s)!=string::npos;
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
		cout<<"DANH SACH GIANG VIEN THEO TU KHOA "<<s<<endl;
		for(sinhvien x:a) {
			if(check(x.getten(),s)) {
				cout<<x;
			}
		}
	}
}
