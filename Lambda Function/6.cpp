#include <iostream>
using namespace std;
int main()
{
    int factor = 5;

    //  Here we passing the factor by value , that is why we are not able to change its value inside the lambda function
    auto multiply = [factor](int value)
    {
        // factor +=5; // this is not allowed because factor is captured as pass by value
        return value * factor;
    };

    // There is a way that we can pass the value by the copy but we are allowed to change the value inside the lambda function according to our use
    // For that we need to use a keyword called " mutable " before the lambda function

    auto multiply2 = [factor](int value) mutable
    {
        factor += 5;
        return value * factor;
    };

    return 0;
}