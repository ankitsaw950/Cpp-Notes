#include <iostream>
using namespace std;

int main()
{

    auto multiplier = [](int factor)
    {
        return [factor](int num)
        {
            return num * factor;
        };
    };

    auto multiplyBy3 = multiplier(3);

    cout << multiplyBy3(5) << endl;

    return 0;
}