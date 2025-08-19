#include<bits/stdc++.h>
using namespace std;
//D[0]=a[0]
//D[i]=a[i]-a[i-1]
// cong don mang D[] se tao ra mang a[] ban dau
//D[l]+=k
//D[r+1]-=k
/*int main() {
	int n;cin>>n;
	int a[n];
	for(int&x:a) {
		cin>>x;
	}
	int q;cin>>q;
	while(q--) {
		int l,r,sum=0;cin>>l>>r;
		for(int i=l;i<=r;i++) {
			a[i]+=k;
		}
		cout<<sum<<endl;
	}
}*/
/*#include <bits/stdc++.h>
using namespace std;
int main() {
    int n, k;
    cin >> n >> k;
    vector<int> a(n), D(n + 1, 0);
    for (int &x : a) {
        cin >> x;
    }
    D[0] = a[0];
    for (int i = 1; i < n; i++) {
        D[i] = a[i] - a[i - 1];
    }
    int q; 
    cin >> q;
    while (q--) {
        int l, r; 
        cin >> l >> r;
        D[l] += k;
        if (r + 1 < n) {
            D[r + 1] -= k;
        }
        a[0] = D[0];
        cout << a[0] << " ";
        for (int i = 1; i < n; i++) {
            a[i] = a[i - 1] + D[i];
            cout << a[i] << " ";
        }
        cout << endl;
    }

    return 0;
}
*/
#include<bits/stdc++.h>
using namespace std;
int main() {
	int n,k;cin>>n>>k;
	int a[n];
	for(int&x:a) {
		cin>>x;
	}
	int d[n+5];
	d[0]=a[0];
	for(int i=1;i<n;i++) {
		d[i]=a[i-1]-a[i];
	}
	int q;cin>>q;
	while(q--) {
		int l,r;cin>>l>>r;
		l--;r--;
		d[l]+=k;
		d[r+1]-=k;
	}
	for(int i=1;i<n;i++) {
		d[i]+=d[i-1];
	}
	for(int x:d) {
		cout<<x<<" ";
	}
}