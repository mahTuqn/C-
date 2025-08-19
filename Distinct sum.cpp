#include<bits/stdc++.h>
using namespace std;
bool F[1001]={false};
int main() {
	int n;cin>>n;
	int a[n+1];
	int sum=0;
	for(int i=1;i<=n;i++) {
		cin>>a[i];
		sum+=a[i];
	}
	F[0]=true;
	for(int i=1;i<=n;i++) {
		for(int j=sum;j>=1;j--) { //	for(int j=sum;j>=a[i];j--)
			if(j>=a[i]) {
				F[j]=F[j] || F[j-a[i]];
			}
		}
	}
	for(int i=0;i<=sum;i++) {
		if(F[i]==true) {
			cout<<i<<" ";
		}
	}
}
/*
#include <bits/stdc++.h>
using namespace std;

bool F[1001][10001];

int main() {
    int n;
    cin >> n;
    int a[n + 1];
    int sum = 0;

    // Nhập mảng và tính tổng
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        sum += a[i];
    }

    // Khởi tạo F[0][0] = true
    F[0][0] = true;

    // Quy hoạch động theo cách của bạn
    for (int i = 1; i <= n; i++) {
        for (int j = 0; j <= sum; j++) {
            if (j >= a[i]) {
                F[i][j] = F[i - 1][j] || F[i - 1][j - a[i]];
            } else {
                F[i][j] = F[i - 1][j];
            }
        }
    }

    // In tất cả các giá trị có thể tạo ra
    for (int j = 0; j <= sum; j++) {
        if (F[n][j]) {
            cout << j << " ";
        }
    }
    cout << endl;

    return 0;
}
*/
