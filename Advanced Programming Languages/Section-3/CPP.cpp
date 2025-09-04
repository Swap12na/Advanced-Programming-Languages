#include <iostream>
using namespace std;

int main() {
    int* data = new int[5]{1, 2, 3, 4, 5};  // allocated on heap
    cout << "First element: " << data[0] << endl;

    delete[] data;  // must manually free memory

    // Uncommenting the next line would cause undefined behavior (dangling pointer)
    // cout << data[0] << endl;

    return 0;
}
