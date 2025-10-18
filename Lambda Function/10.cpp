#include <iostream>
using namespace std;

auto compare = [](int a, int b)
{
    if (a > b)
    {
        return a + b;
    }
    else
    {
        return a - b;
    }
};
int main()
{

    cout << compare(5, 6) << endl;
    cout << compare(6, 5) << endl;

    return 0;
}