#include <iostream>

using namespace std;

struct Rectangle
{
    int length;   // 4byte
    int breadth;  // 4byte
    char x;       // 4byte: 1byte(char) + 3byte(padding)
};

int main()
{
    struct Rectangle r1 = { 10, 5 };  // [Memory] Stack

    cout << r1.length << endl;
    cout << r1.breadth << endl;

    return 0;
}

/* [실행 결과]
 * 10
 * 5
 */