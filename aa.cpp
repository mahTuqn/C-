#include <iostream>
#include <string>
using namespace std;

int min_groups(string s) {
    int n = s.size();
    int groups = 0; // Đếm số nhóm đồng ký tự
    char prev = '\0'; // Ký tự trước đó
    
    // Duyệt qua từng ký tự của chuỗi
    for (int i = 0; i < n; i++) {
        if (s[i] == '*') {
            // Nếu ký tự '*' xuất hiện, thay thế bằng ký tự trước đó nếu có
            if (i > 0) {
                s[i] = s[i - 1];
            }
        }
        
        // Nếu ký tự hiện tại khác ký tự trước đó, bắt đầu một nhóm mới
        if (s[i] != prev) {
            groups++;
            prev = s[i];
        }
    }
    cout<<s<<endl;
    return groups;
}

int main() {
    string s;
    cin >> s; // Nhập chuỗi từ người dùng
    cout << min_groups(s) << endl; // Xuất kết quả là số nhóm tối thiểu
    return 0;
}
