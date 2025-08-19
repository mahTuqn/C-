#include<bits/stdc++.h>
using namespace std;
struct Node{
	int data;
	Node*next;
};
typedef struct Node*node;
bool empty(node a) {
	return a==NULL;
} 
bool getSize(node a) {
	int cnt=0;
	while(a!=NULL) {
		cnt++;
		a=a->next;
	}
	return cnt;
}
node makeNode(int x) {
	node tmp=new Node();
	tmp->data=x;
	tmp->next=NULL;
	return tmp;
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
	else {
		node truoc=NULL,sau=a;
		while(sau->next!=NULL) {
			truoc=sau;
			sau=sau->next;
		}
		if(truoc==NULL) {
			a=NULL;
		}
		else {
			truoc->next=NULL;
		// truoc->next=sau->next;
		}
	}
}
int front(node a) {
	while(a->next!=NULL) {
		a=a->next;
	}
	return a->data;
}
int main() {
	node back=NULL;
	push(back,6);
	push(back,8);
	vector<int>v;
	v.push_back(6);
	v.push_back(8);
	while(1) {
		int tmp=front(back);
		pop(back);
		string token=to_string(tmp);
		if(token.length()==9) {
			break;
		}
		v.push_back(tmp);
		push(back,tmp*10+6);
		push(back,tmp*10+8);
	}
	for(int x:v) {
		cout<<x<<" ";
	}
}