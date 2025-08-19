/*#include<bits/stdc++.h>
using namespace std;
int main() {
	int n,k;cin>>n>>k;
	int a[n];
	for(int i=0;i<n;i++) {
		cin>>a[i];
	}
	for(int i=0;i<=n-k;i++) {
		int tmp=-1;
		for(int j=0;j<k;j++) {
			tmp=max(tmp,a[i+j]);
		}
		cout<<tmp<<" ";
	}
	cout<<endl;
}*/

/*#include<bits/stdc++.h>
using namespace std;
int main() {
	int n;cin>>n;
	int k;cin>>k;
	int a[n];
	for(int&x:a) {
		cin>>x;
	}
	multiset<int>ms;
	for(int i=0;i<k;i++) {
		ms.insert(a[i]);
	}
	cout<<*ms.rbegin()<<" ";
	for(int i=k;i<n;i++) {
		ms.erase(ms.find(a[i-k]));
		ms.insert(a[i]);
		cout<<*ms.rbegin()<<" ";
	}
}*/

#include<bits/stdc++.h>
#include<deque>
using namespace std;
int main() {
	int n,k;
	cin>>n>>k;
	int a[n];
	for(int i=0;i<n;i++) {
		cin>>a[i];
	}
	deque<int>dq;
	for(int i=0;i<k;i++) {
		while(!dq.empty() && a[i]>a[dq.back()]) {
			dq.pop_back();
		}
		dq.push_back(i);
	}
	cout<<a[dq.front()]<<" ";
	for(int i=k;i<n;i++) {
		if(dq.front()<=i-k) {
			dq.pop_front();
		}
		while(!dq.empty() && a[i]>a[dq.back()]) {
			dq.pop_back();
		}
		dq.push_back(i);		
		cout<<a[dq.front()]<<" ";
	}
}