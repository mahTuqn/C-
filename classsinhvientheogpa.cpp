#include<bits/stdc++.h>
using namespace std;
int cnt=0;
void viethoa(string&s) {
	s[0]=toupper(s[0]);
	for(int i=1;i<s.length();i++) {
		s[i]=tolower(s[i]);
	}
}
string chuanhoa(string s) {
	stringstream ss(s);
	string token;
	string res="";
	while(ss>>token) {
		viethoa(token);
		res+=token;
		res+=" ";
	}
	res.erase(res.length()-1);
	return res;
}
class sinhvien{
	private :
		string ma,ten,lop,ns;
		double gpa;
	public :
		sinhvien() {
				ma=ten=lop=ns="";
				gpa=0;
		}
		friend istream& operator >> (istream&,sinhvien&);
		friend ostream& operator << (ostream&,sinhvien);
		friend bool cmp(sinhvien,sinhvien);
		friend bool operator < (sinhvien a,sinhvien b);
		double getgpa() {
			return this->gpa;
		}
		friend string chuanhoa1(sinhvien a);
};
string chuanhoa1(sinhvien a) {
	string s=a.ten;
	stringstream ss(s);
	string token;
	string res="";
	while(ss>>token) {
		viethoa(token);
		res+=token;
		res+=" ";
	}
	res.erase(res.length()-1);
	return res;
}
bool operator < (sinhvien a,sinhvien b) {
	return a.gpa>b.gpa;
}
bool cmp(sinhvien a,sinhvien b) {
	return a.gpa>b.gpa;
}
bool cmp1(sinhvien a,sinhvien b) {
	return a.getgpa()>b.getgpa();
}
istream& operator >> (istream&in,sinhvien&a) {
	cnt++;
	string res=to_string(cnt);
	a.ma="B20DCCN"+string(3-res.size(),'0')+res;
	in.ignore();
	getline(in,a.ten);
	a.ten=chuanhoa(a.ten);
	//a.ten=chuanhoa1(a);
	in>>a.lop>>a.ns>>a.gpa;
	if(a.ns[2]!='/') {
		a.ns="0"+a.ns;
	}
	if(a.ns[5]!='/') {
		a.ns.insert(3,"0");
	}
	return in;
}
ostream& operator << (ostream&out,sinhvien a) {
	out<<a.ma<<" "<<a.ten<<" "<<a.lop<<" "<<a.ns<<" "<<fixed<<setprecision(2)<<a.gpa<<endl;
	return out;
}
int main() {
	int n;cin>>n;
	sinhvien a[n];
	for(int i=0;i<n;i++) {
		cin>>a[i];
	}
	//sort(a,a+n);
	//sort(a,a+n,cmp)
	sort(a,a+n,cmp1);
	for(sinhvien x:a) {
		cout<<x;
	}
}