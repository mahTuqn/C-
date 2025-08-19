#include<bits/stdc++.h>
using namespace std;
int cnt=0;
string viethoa(string&s) {
	s[0]=toupper(s[0]);
	for(int i=1;i<s.length();i++) {
		s[i]=tolower(s[i]);
	}
	return s;
}
string chuanhoa(string s) {
	stringstream ss(s);
	string token;
	string res="";
	while(ss>>token) {
		token=viethoa(token);
		res+=token;
		res+=" ";
	}
	res.erase(res.length()-1);
	return res;
}
class sinhvien{
	private :
		string ma,ten,ns,lop;
		double gpa;
	public :
		friend ostream& operator <<(ostream&,sinhvien);
		friend istream& operator >>(istream&,sinhvien&);
		friend string chuan(sinhvien);
};
string chuan(sinhvien a) {
	stringstream ss(a.ten);
    string token;
    string res = "";
	while(ss>>token) {
		res+=viethoa(token);
		res+=" ";
	}
	res.erase(res.length()-1);
	return res;
}
istream& operator >>(istream&in,sinhvien&a) {
	cnt++;
	string res=to_string(cnt);
	a.ma="B20DCCN"+string(5-res.size(),'0')+res;
	in.ignore();
	getline(in,a.ten);
	//a.ten=chuanhoa(a.ten);
	a.ten=chuan(a);
	cin>>a.lop>>a.ns>>a.gpa;
	if(a.ns[2] != '/') {
		a.ns="0"+a.ns;
	}
	if(a.ns[5]!='/') {
		a.ns.insert(3,"0");
	}
	return in;
}
ostream& operator<<(ostream&out,sinhvien a) {
	out<<a.ma<<" "<<a.ten<<" "<<a.ns<<" "<<a.lop<<" "<<fixed<<setprecision(2)<<a.gpa<<endl;
	return out;
}
int main() {
	int n;cin>>n;
	sinhvien a[n];
	for(int i=0;i<n;i++) {
		cin>>a[i];
	}
	for(sinhvien x : a) {
		cout<<x;
	}
}