#include <iostream>
using namespace std;

int main() {
  int n, number, count;
  cin >> n;
  count = 0;
  do {
    cin >> number;
    count++;
  } while (number != n);
  cout << "you got it after " << count << " tries!";
}