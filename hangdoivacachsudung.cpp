#include<bits/stdc++.h>
#include<queue>
//FIFO:first in first out
//push:day 1 ptu vao cuoi hang doi
//pop:xoa 1 ptu o dau hang doi
//empty:kiem tra hang doi co rong hay khong
//size:kich thuoc hang doi
//front:lay ra phtu o dau hang doi 
using namespace std;
int main() {
	queue<int>q;
	q.push(1);
	q.push(2);
	q.push(3);
	q.push(4);
	cout<<q.front()<<endl;
	q.pop();
	cout<<q.front()<<endl;
	cout<<q.size()<<endl;
	q.pop();
	q.pop();
	q.pop();
	if(q.empty()) {
		cout<<"Empty"<<endl;
	}
	return 0;
}