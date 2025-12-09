#include <iostream>
using namespace std;
void swapREF(int &a, int &b)
{
    int tmp = a;
    a = b;
    b = tmp;
}
void swapPTR(int *a, int *b)
{
    int tmp = *a;
    *a = *b;
    *b = tmp;
}
int main()
{
    int x = 10, y = 20;
    swapREF(x, y);
    cout << " x:" << x << "y:" << y << endl;
    swapPTR(&x, &y);
    cout << " x:" << x << "y:" << y << endl;
}