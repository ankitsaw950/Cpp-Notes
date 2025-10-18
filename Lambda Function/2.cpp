#include <iostream>
using namespace std;

auto add = [](int a, int b)
{
    return a + b;
};

int main()
{

    int ans = add(5, 7);
    cout << "The answer is : ";
    cout << ans << endl;

    return 0;
}