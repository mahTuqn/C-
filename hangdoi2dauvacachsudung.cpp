#include<bits/stdc++.h>
#include<deque>
//deque:double and queue
//push_front:day 1 ptu vao dau
//push_back:day 1 ptu vao cuoi
//pop_front:xoa 1 ptu o dau
//pop_back:xoa 1 ptu o cuoi
//size: kich thuoc cua hang doi 2 dau
//empty: hang doi 2 dau rong
//front: lay ra ptu o dau
// back: lay ra ptu o cuoi
using namespace std;
int main() {
	deque<int>dq;
	dq.push_front(2);
	dq.push_back(3);
	dq.push_back(4);
	dq.push_back(5);
	dq.push_front(1);
	cout<<dq.front()<<endl;
	cout<<dq.back()<<endl;
	cout<<dq.size()<<endl;
	cout<<dq.empty()<<endl;
	dq.pop_front();
	cout<<dq.front()<<endl;
	dq.pop_back();
	cout<<dq.back()<<endl;
}
