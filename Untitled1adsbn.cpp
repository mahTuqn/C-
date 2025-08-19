#include <iostream>

using namespace std;
//Khai báo hàm
int make_juice(int water, int fruit);

int main() {

  return 0;

}

//Định nghĩa hàm
int make_juice(int water, int fruit) {
  //Định nghĩa biến juice có kiểu dữ liệu int
  int juice;
  //Cộng giá trị của biến water với fruit và lưu kết quả trong biến juice
  juice = water + fruit;
  //In ra văn bản
  cout << "Your juice is ready" << endl;
  //Trả về giá trị của biến juice
  return juice;

}