#include <iostream>

using namespace std;

int main()
{
    int A[10] = { 2, 4, 6, 8, 10, 12, 14 };

    cout << sizeof(A) << endl;  // 40byte
    cout << A[8] << endl;       // 0
    printf("%d\n", A[9]);       // 0

    return 0;
}