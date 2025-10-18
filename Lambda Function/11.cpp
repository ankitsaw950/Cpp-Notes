#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

 // The for_each is included in the algorithm header

int main()
{

    vector<int> nums = {1, 2, 3, 4, 5};

    cout << " Printing the squares of the number :" << endl;

    for_each(nums.begin(), nums.end(), [](int x)
    {
         cout << x * x << " ";
    });

        return 0;
}