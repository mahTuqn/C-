#include<bits/stdc++.h>
#include<stack>
// LIFO:last in first out
// push:day 1 ptu vao trong ngan xep
// pop:lay 1 ptu o dau ra khoi ngan xep
// top:ptu o dinh ngan xep
// size:kich thuoc ngan xep
// empty: ngan xep rong
using namespace std;
int main() {
	stack<int>st;
	st.push(1);
	st.push(2);
	st.push(3);
	cout<<st.top()<<endl;
	st.pop();
	cout<<st.top()<<endl;
	cout<<st.size()<<endl;
	st.pop();
	st.pop();
	if(st.empty()) {
		cout<<"empty"<<endl;
	}
	return 0;
	
}
