#include <iostream>
using namespace std;

auto divide = [](double a, double b) -> double
{
    if (b == 0)
    {
        cout << "Cannot divide by zero";
        return 0.0;
    }
    return a / b;
};
int main()
{
    double a = 10, b = 5;

    cout << divide(a, b) << endl;

    return 0;
}