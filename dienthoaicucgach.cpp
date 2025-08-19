#include<bits/stdc++.h>
using namespace std;
string s,res="";
vector<string>tmp;
vector<char>v[10];
char x[10];
int n;
void ktao() {
	cin>>s;
	n=s.length();
	s='0'+s;
	int idx=2,cnt=0;
	for(char c='a';c<='z';c++) {
		v[idx].push_back(c);
		if(idx==7 || idx==9) {
			if(v[idx].size()==4) {
				idx++;
			}
		}
		else {
			if(v[idx].size()==3) {
				idx++;
			}
		}
	}
}
void Try(int i,string res) {
	int num=s[i]-'0';
	for(char c:v[num]) {
		x[i]=c;
		if(i==n) {
			cout<<res+c<<" ";
		}
		else {
			Try(i+1,res+c);
		}
	}
}
int main() {
	ktao();
	sort(s.begin(),s.end());
	string tmp="";
	Try(1,tmp);
}