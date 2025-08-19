#include<bits/stdc++.h>
using namespace std;
struct Node{
	int data;
	Node*next;
};
typedef struct Node* node;
node makeNode(int x) {
	node tmp=new Node();
	tmp->data=x;
	tmp->next=NULL;
	return tmp;
}
bool empty(node a) {
	return a==NULL;
}
int size(node a) {
	int cnt=0;
	while(a!=NULL) {
		cnt++;
		a=a->next;
	}
	return cnt;
}
void insertFirst(node&a,int x) {
	node tmp=makeNode(x);
	if(a==NULL) {
		a=tmp;
	}
	else {
		tmp->next=a;
		a=tmp;
	}
}
void insertLast(node&a,int x) {
	node tmp=makeNode(x);
	if(a==NULL) {
		a=tmp;
	}
	else{
		node p=a;
		while(p->next!=NULL) {
			p=p->next;
		}
		p->next=tmp;
	}
}
void insertMiddle(node&a,int x,int pos) {
	node tmp=makeNode(x);
	if(pos<=0 || pos>size(a)+1) {
		return;
	}
	if(pos==0) {
		insertFirst(a,x);
		return;
	} 
	else if(pos==size(a)+1) {
		insertLast(a,x);
		return;
	}
	else {
		node p=a;
		for(int i=1;i<pos-1;i++) {
			p=p->next;
		}
		tmp->next=p->next;
		p->next=tmp;
	}
}
void deleteFirst(node&a,int x) {
	if(a==NULL) {
		return;
	}
	else {
		a=a->next;
	}
}
void deleteLast(node&a,int x) {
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
		else
			truoc->next=sau->next;
	}
}
void deleteMiddle(node&a,int x,int pos) {
	if(pos<=0 || pos>size(a)) {
		return;
	}
	node truoc=NULL,sau=a;
	for(int i=1;i<pos;i++) {
		truoc=sau;
		sau=sau->next;
	}
	if(truoc==NULL) {
		a=a->next;
	}
	else {
		truoc->next=sau->next;
	}
}
void sapxep(node&a) {
	for(node p=a;p->next!=NULL;p=p->next) {
		node min_pos=p;
		for(node q=p->next;q!=NULL;q=q->next) {
			if(q->data<min_pos->data ) {
				min_pos=q;
			}
		}
		int tmp=min_pos->data;
		min_pos->data=p->data;
		p->data=tmp;
	}
}
void in(node a) {
	while(a!=NULL) {
		cout<<a->data<<" ";
		a=a->next;
	}
}
int main() {
	node head=NULL;
	int n;cin>>n;
	int a[n+1];
	for(int i=1;i<=n;i++) {
		cin>>a[i];
		insertLast(head,a[i]);
	}
	sapxep(head);
	in(head);
}