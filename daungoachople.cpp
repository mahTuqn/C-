#include<bits/stdc++.h>
using namespace std;
int n,a[1001],ok;
void ktao() {
	for(int i=1;i<=n;i++) {
		a[i]=0;
	}
}
void next() {
	int i=n;
	while(i>=1 && a[i]==1) {
		a[i]=0;
		i--;
	}
	if(i==0) {
		ok=0;
	}
	else {
		a[i]=1;
	}
}
bool check() {
    int balance = 0; // Biến cân bằng: số ngoặc mở - số ngoặc đóng
    for (int i = 1; i <= n; i++) {
        if (a[i] == 1) {
            balance++; // Gặp '(' thì tăng
        } else {
            balance--; // Gặp ')' thì giảm
        }
        if (balance < 0) {
            return false; // Nếu số ngoặc đóng vượt số ngoặc mở, dãy không hợp lệ
        }
    }
    return balance == 0; // Dãy hợp lệ nếu cân bằng bằng 0
}
int main() {
	cin>>n;
	if(n%2==1) {
		cout<<"NOT FOUND"<<endl;
		return 0;
	}
	else {
		ok=1;
		ktao() ;
		while(ok) {
			if(check()) {
				for(int i=1;i<=n;i++) {
					if(a[i]==1) {
						cout<<"(";
					}
					else {
						cout<<")";
					}
				}
				cout<<endl;
			}
			next();
		}
	}
}