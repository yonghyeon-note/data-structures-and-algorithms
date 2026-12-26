#include <iostream>

using namespace std;

int main()
{
    int A[10] = { 2, 4, 6, 8, 10, 12 };

    /* [C/C++] */
    // for (int i = 0; i < 10; i++)
    // {
    //     cout << A[i] << endl;
    // }

    /* [C++11] Range-Based for Loop */
    for (int x : A)
    {
        cout << x << endl;
    }

    return 0;
}