#include<iostream>
using namespace std;
int main() {
	int year;
	cin>>year;
	if((year%4==0&&year%100!=0)||year%400==0) {
		cout<<"Năm year là năm nhuận!";
	}
	else {
		cout<<"Năm year không phải là năm nhuận!";
	}
	return 0;
}