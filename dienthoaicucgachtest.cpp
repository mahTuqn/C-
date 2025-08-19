#include <bits/stdc++.h>
using namespace std;

string s;            // Chuỗi đầu vào và chuỗi tạm toàn cục
vector<string> tmp;       // Lưu trữ kết quả các chuỗi
vector<char> v[10];       // Bàn phím mô phỏng
int n;                    // Độ dài chuỗi đầu vào
char x[10];
void ktao() {
    cin >> s;
    n = s.length();
    s='0'+s;
    // Gán chữ cái cho từng phím số
    v[2] = {'a', 'b', 'c'};
    v[3] = {'d', 'e', 'f'};
    v[4] = {'g', 'h', 'i'};
    v[5] = {'j', 'k', 'l'};
    v[6] = {'m', 'n', 'o'};
    v[7] = {'p', 'q', 'r', 's'};
    v[8] = {'t', 'u', 'v'};
    v[9] = {'w', 'x', 'y', 'z'};
}

void Try(int i,string res) {
    int num = s[i] - '0'; // Lấy số từ chuỗi
    for (char c : v[num]) {
        x[i]=c; // Thêm ký tự hiện tại vào `res`
        if (i == n) { // Nếu đã đạt đến ký tự cuối cùng
            cout<<res+c<<" ";
        } else {
            Try(i + 1,res+c ); // Tiếp tục với ký tự tiếp theo
        }
    }
}

int main() {
    ktao();
    string res = "";
    Try(1,res);
    return 0;
}
