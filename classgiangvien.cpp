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
string convert(string s) {
	stringstream ss(s);
	string token,res;
	while(ss>>token) {
		res=token;
	}
	return res;
}
class sinhvien{
	private :
		string ma,ten,bm;
	public :
		friend istream& operator >> (istream&,sinhvien&);
		friend ostream& operator << (ostream&,sinhvien);
		friend bool operator < (sinhvien,sinhvien);
		friend bool cmp1(sinhvien,sinhvien);
		friend string convert1(sinhvien);
		string getten() {
			return this->ten;
		}
		string getma() {
			return this->ma;
		}
		string getbm() {
			return this->bm;
		}
};
/*string convert1(sinhvien a) {
	stringstream ss(a.ten);
	string token,res;
	while(ss>>token) {
		res=token;
	}
	return res;
}*/
bool cmp1(sinhvien a,sinhvien b) {
	if(convert(a.ten)!=convert(b.ten)) {
		return convert(a.ten)<convert(b.ten);
	}
	return a.ma<b.ma;
}
/*bool cmp1(sinhvien a,sinhvien b) {
	if(convert(a.ten)!=convert(b.ten)) {
		return convert(a.ten)<convert(b.ten);
	}
	return a.ma<b.ma;
}
bool operator < (sinhvien a,sinhvien b) {
	if(convert1(a)!=convert1(b)) {
		return convert1(a)<convert1(b);
	}
	return a.ma<b.ma;
}*/
istream& operator >> (istream&in,sinhvien&a) {
	cnt++;
	string res=to_string(cnt);
	a.ma="GV"+string(2-res.size(),'0')+res;
	in.ignore();
	getline(in,a.ten);
	getline(in,a.bm);
	a.bm=viethoa(a.bm);
	return in;
}
ostream& operator << (ostream&out,sinhvien a) {
	out<<a.ma<<" "<<a.ten<<" "<<a.bm<<endl;
	return out;
}
//bool cmp(sinhvien a,sinhvien b) {
//	if(convert(a.getten())!=convert(b.getten())) {
//		return convert(a.getten())<convert(b.getten());
//	}
//	return a.getma()<b.getma();
//}
int main() {
	int n;cin>>n;
	sinhvien a[n];
	for(int i=0;i<n;i++) {
		cin>>a[i];
	}
	sort(a,a+n,cmp1);
	for(sinhvien x:a) {
		cout<<x;
	}
}
