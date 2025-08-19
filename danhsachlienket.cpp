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
//them 1 ptu vao dau dslk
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
//them 1 ptu vao cuoi dslk
void insertLast(node&a,int x) {
	node tmp=makeNode(x);
	if(a==NULL) {
		a=tmp;
	}
	else {
		node p=a;
		while(p->next!=NULL) {
			p=p->next;
		}
		p->next=tmp;
	}
}
//them 1 ptu vao giua dslk
void insertMiddle(node&a,int x,int pos) {
	int n=size(a);
	if(pos<=0 || pos>n+1) {
		return;
	}
	if(n==1) {
		insertFirst(a,x);
		return;
	}
	else if(n==pos+1) {
		insertLast(a,x);
		return;
	}
	node p=a;
	for(int i=1;i<pos-1;i++) {
		p=p->next;
	}
	node tmp=makeNode(x);
	tmp->next=p->next;
	p->next=tmp;
}
//xoa 1 ptu o dau dslk
void deleteFirst(node&a) {
	if(a==NULL) {
		return;
	}
	else {
		a=a->next;
	}
}
//xoa 1 ptu o cuoi dslk 
void deleteLast(node&a,int x) {
	if(a==NULL) {
		return;
	}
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
	}
}
//xoa 1 ptu o giua dslk
void deleteMiddle(node&a,int pos) {
	if(pos<=0||pos>size(a)) {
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
//sap xep danh sach lien ket bang selectionsort
void sapxep(node&a) {
	for(node p=a;p->next!=NULL;p=p->next) {
		node min_pos=p;
		for(node q=p->next;q!=NULL;q=q->next) {
			if(q->data<min_pos->data) {
				min_pos=q;
			}
		}
		int tmp=min_pos->data;
		min_pos->data=p->data;
		p->data=tmp;
	}
}
//in ra dslk
void in(node a) {
	while(a!=NULL) {
		cout<<a->data<<" ";
		a=a->next;
	}
}
int main() {
	node head=NULL;
	int n;cin>>n;
	for(int i=0;i<n;i++) {
		int x;cin>>x;
		insertFirst(head,x);
	}
	sapxep(head);
	in(head);
}
