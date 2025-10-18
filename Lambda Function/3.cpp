#include <iostream>
using namespace std;
int main()
{

    auto square = [](int x)
    {
        return x * x;
    };

    int n;
    cout << "Enter the number : ";
    cin >> n;

    cout << "The square of the number is : " << square(n);

    return 0;
}