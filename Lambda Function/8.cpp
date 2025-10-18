#include <iostream>
using namespace std;
int main()
{
    int factor = 5;
    auto multiply = [factor](int value) mutable
    {
        factor += 5;
        return value * factor;
    };

    cout << multiply(4);


    return 0;
}