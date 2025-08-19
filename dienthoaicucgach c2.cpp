#include<bits/stdc++.h>
using namespace std;
string s,res="";
vector<vector<char>>v;
vector<char>tmp;
char x[10];
int n;
void ktao() {
	cin>>s;
	n=s.length();
	s='0'+s;
	int idx=2,cnt=0;
	for(char c='a';c<='z';c++) {
		tmp.push_back(c);
		cnt++;
		if(cnt==3 && idx!=7 && idx!=9) {
			idx++;
			cnt=0;
			v.push_back(tmp);
			tmp.clear();
		}
		 if(cnt==4 && (idx==7 || idx==9)) {
			idx++;
			cnt=0;
			v.push_back(tmp);
			tmp.clear();
		}
	}
}
void Try(int i,string res) {
	int num=s[i]-'0'-2;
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