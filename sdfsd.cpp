#include <iostream>
#include <vector>
using namespace std;

// Định nghĩa cấu trúc của một nút trong cây BST
struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

// Hàm thêm một nút vào cây BST
TreeNode* insert(TreeNode* root, int val) {
    if (!root) return new TreeNode(val);
    if (val < root->val)
        root->left = insert(root->left, val);
    else if (val > root->val)
        root->right = insert(root->right, val);
    return root;
}

// Hàm duyệt cây theo thứ tự trước (pre-order) và in kết quả
void preOrder(TreeNode* root) {
    if (!root) return;
    cout << root->val << " ";
    preOrder(root->left);
    preOrder(root->right);
}

int main() {
    int n;
    cin >> n; // Đọc số lượng phần tử
    int nums[n]; // Mảng để lưu trữ các số
    bool exists[1000001] = {false}; // Mảng kiểm tra số đã tồn tại

    // Đọc n số nguyên
    for (int i = 0; i < n; ++i) {
        cin >> nums[i];
        // Kiểm tra số đã tồn tại chưa
        if (nums[i] >= 0 && nums[i] <= 1000000 && !exists[nums[i]]) {
            exists[nums[i]] = true; // Đánh dấu số đã tồn tại
        } else {
            // Nếu số đã tồn tại, giảm i để không thêm vào mảng
            i--;
            n--; // Giảm n vì không cần tính số này
        }
    }

    // Tạo cây BST
    TreeNode* root = nullptr;
    for (int i = 0; i < 1000001; ++i) {
        if (exists[i]) {
            root = insert(root, i);
        }
    }

    // Duyệt cây theo thứ tự trước và in kết quả
    preOrder(root);
    cout << endl;

    return 0;
}
