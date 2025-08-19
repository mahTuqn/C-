#include<bits/stdc++.h>
#include<deque>
using namespace std;
using ll=long long;
int cnt[256]={0};
int main() {
	int t;cin>>t;
	while(t--) {
		int k;cin>>k;
		string s;cin>>s;
		priority_queue<int>pq;
		for(char x:s) {
			cnt[x-'0']++;
		}
		for(int i=0;i<256;i++) {
			if(cnt[i]!=0) {
				pq.push(cnt[i]);
			}
		}
		while(k) {
			int top=pq.top();
			pq.pop();
			top--;
			pq.push(top);
			k--;
		}
		ll sum=0;
		while(!pq.empty()) {
			int top=pq.top();
			pq.pop();
			sum+=1ll*top*top;
		}
		cout<<sum<<endl;
		memset(cnt,0,sizeof(cnt));
 	}
}