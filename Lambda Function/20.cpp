#include <iostream>
using namespace std;
int main()
{
    auto add = [](int a = 5, int b = 10)
    {
        return a + b;
    } ;

    cout << add() << endl;

    return 0;
}