#include <iostream>
#include <string>
using namespace std;

int main() {
    int factor = 3;
    auto times3 = [factor](int x) { return x * factor; };

    cout << "3 * 5 = " << times3(5) << endl;

    // Static typing: must declare correct type, can't multiply string
    // auto invalid = times3(string("hi")); // ❌ compile-time error

    return 0;
}
