#include <iostream>
using namespace std;
int main()
{
    auto greet = []()
    {
        cout << "Hello world " << endl;
        
    };

    greet();
    return 0;
}