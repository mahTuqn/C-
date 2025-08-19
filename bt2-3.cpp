#include <iostream>
#include <list>
using namespace std;
int main() {
    int n;
    cin >> n;

    list<int> linkedList;
    while (n--) {
        int a, b;
        cin >> a >> b;
        bool found = false;
        for (auto it = linkedList.begin(); it != linkedList.end(); ++it) {
            if (*it == b) {
                linkedList.insert(next(it), a);
                found = true;
                break;
            }
        }
        if (!found) {
            linkedList.push_front(a);
        }
    }
    for (int x : linkedList) {
        cout << x << " ";
    }
    return 0;
}
