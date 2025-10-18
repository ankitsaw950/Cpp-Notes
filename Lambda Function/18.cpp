#include <iostream>
using namespace std;
int main()
{
    int x = 10, y = 5;

    auto captureMultiple = [x, y]()
    {
        cout << "Sum : " << x + y << endl;
        cout << "Produt : " << x * y << endl;
    };

    captureMultiple();

    return 0;
}