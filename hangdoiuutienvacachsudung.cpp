#include<bits/stdc++.h>
#include<deque>
//priority_queue:hang doi uu tien
//push:them 1 phan tu vao hang doi uu tien
//pop:xoa ptu o dau hang doi uu tien
//top:lay ra ptu o dau hang doi uu tien ,mac dinh la lon nhat
//size: kich thuoc cua hang doi uu tien
//empty: hang doi uu tien rong
//priority_queue<int,vector<int>,greater<int>>pq: pq.top() se la ptu nho nhat
using namespace std;
int main() {
	priority_queue<int>pq;
	//priority_queue<int,vector<int>,greater<int>>pq;
	pq.push(1);
	pq.push(4);
	pq.push(3);
	pq.push(5);
	cout<<pq.top()<<endl;
	pq.push(100);
	pq.push(30);
	cout<<pq.top()<<endl;
	pq.pop();
	cout<<pq.top()<<endl;
	return 0;
}