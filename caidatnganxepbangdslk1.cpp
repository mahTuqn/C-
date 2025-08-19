#include<bits/stdc++.h>
using namespace std;
struct Node{
	string data;
	Node*next;
};
typedef struct Node*node;
bool empty(node a) {
	return a==NULL;
}
int getSize(node a) {
	int cnt=0;
	while(a!=NULL) {
		cnt++;
		a=a->next;
	}
	return cnt;
}
node makeNode(string x) {
	node tmp=new Node();
	tmp->data=x;
	tmp->next=NULL;
	return tmp;
}
void push(node&a,string x) {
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
string getTop(node a) {
	return a->data;
}
int main() {
	node top=NULL;
	string s;
	getline(cin,s);
	stringstream ss(s);
	string token;
	while(ss>>token){
		push(top,token);
	}
	while(!empty(top)) {
		cout<<getTop(top);
		pop(top);
	}
}