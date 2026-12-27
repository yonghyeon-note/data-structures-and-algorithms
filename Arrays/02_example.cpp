#include <iostream>

using namespace std;

int main()
{
    // int A[5] = { 2, 4, 6, 8, 10 };
    int A[] = { 2, 4, 6, 8, 10 };

    cout << sizeof(A) << endl;  // 20byte
    cout << A[1] << endl;       // 4
    printf("%d\n", A[2]);       // 6

    return 0;
}