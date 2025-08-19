#include<bits/stdc++.h>
using namespace std;
class nhanvien{
	private :
		string ma,ten,gt,ns,dc,mst,hd;
	public :
		static int cnt;
		nhanvien() {
			ma=ten=gt=ns=dc=mst=hd="";
		}
		
		friend istream& operator >> (istream&,nhanvien&);
		friend ostream& operator << (ostream&,nhanvien);
		friend bool cmp (nhanvien a,nhanvien b);
		friend bool operator < (nhanvien,nhanvien);
		string getns() {
			return this->ns;
		}
};
bool operator < (nhanvien a,nhanvien b) {
	string s1=a.ns;
	string s2=b.ns;
	int t1=(s1[0]-'0')*10+s1[1]-'0',ng1=(s1[3]-'0')*10+s1[4]-'0',n1=stoll(s1.substr(6));
	int t2=(s2[0]-'0')*10+s2[1]-'0',ng2=(s2[3]-'0')*10+s2[4]-'0',n2=stoll(s2.substr(6));
	if(n1!=n2) {
		return n1<n2;
	}
	if(t1!=t2) {
		return t1<t2;
	}
	return ng1<ng2;
}
bool cmp(nhanvien a,nhanvien b) {
	string s1=a.ns;
	string s2=b.ns;
	int t1=(s1[0]-'0')*10+s1[1]-'0',ng1=(s1[3]-'0')*10+s1[4]-'0',n1=stoll(s1.substr(6));
	int t2=(s2[0]-'0')*10+s2[1]-'0',ng2=(s2[3]-'0')*10+s2[4]-'0',n2=stoll(s2.substr(6));
	if(n1!=n2) {
		return n1<n2;
	}
	if(t1!=t2) {
		return t1<t2;
	}
	return ng1<ng2;
}
bool cmp1(nhanvien a,nhanvien b) {
	string s1=a.getns();
	string s2=b.getns();
	int t1=(s1[0]-'0')*10+s1[1]-'0',ng1=(s1[3]-'0')*10+s1[4]-'0',n1=stoll(s1.substr(6));
	int t2=(s2[0]-'0')*10+s2[1]-'0',ng2=(s2[3]-'0')*10+s2[4]-'0',n2=stoll(s2.substr(6));
	if(n1!=n2) {
		return n1<n2;
	}
	if(t1!=t2) {
		return t1<t2;
	}
	return ng1<ng2;
}
istream& operator >> (istream&in,nhanvien&a) {
	nhanvien::cnt++;
	string res=to_string(nhanvien::cnt);
	a.ma=string(5-res.size(),'0')+res;
	in.ignore();
	getline(in,a.ten);
	in>>a.gt>>a.ns;
	in.ignore();
	getline(in,a.dc);
	in>>a.mst>>a.hd;
	return in;
}
ostream& operator <<(ostream&out,nhanvien a) {
	out<<a.ma<<" "<<a.ten<<" "<<a.gt<<" "<<a.ns<<" "<<a.dc<<" "<<a.mst<<" "<<a.hd<<endl;
	return out;
}
int nhanvien::cnt=0;
int main() {
	int n;cin>>n;
	nhanvien a[n];
	for(int i=0;i<n;i++) {
		cin>>a[i];
	}
	sort(a,a+n,cmp1);
	for(nhanvien x :a) {
		cout<<x;
	}
}