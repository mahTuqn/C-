#include<bits/stdc++.h>
using namespace std;
struct Node{
	int data;
	Node*next;
};
typedef struct Node*node;
node makeNode(int x) {
	node tmp=new Node();
	tmp->data=x;
	tmp->next=NULL;
	return tmp;
}
int getSize(node a) {
	int cnt=0;
	while(a!=NULL) {
		cnt++;
		a=a->next;
	}
	return cnt;
}
bool empty(node a) {
	return a==NULL;
}
void push(node&a,int x) {
	node tmp=makeNode(x);
	if(a==NULL) {
		a=tmp;
	}
	else {
		tmp->next=a;
		a=tmp;
	}
}
void pop(node&a) {
	if(a==NULL) {
		return;
	}
	a=a->next;
}
int getTop(node a) {
	return a->data;
}
int main() {
	node top=NULL;
	int n;cin>>n;
	while(n) {
		int r=n%2;
		push(top,r);
		n/=2;
	}
	while(!empty(top)) {
		cout<<getTop(top);
		pop(top);
	}
}