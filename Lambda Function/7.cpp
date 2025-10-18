#include <iostream>
using namespace std;
int main()
{
    int factor = 5;


    //  Here we are passing the value with the reference that is why we are able to change the value inside the lambda function 
    
    auto multiply = [&factor](int value)
    {
        factor += 2;

        return factor * value;
    };

    cout << multiply(4);

    return 0;
}