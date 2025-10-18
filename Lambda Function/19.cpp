#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main()
{

    vector<int> nums = {1, 2, 3, 4, 5, 6, 7, 8};

    cout << " Printing the vector before removing the odds : ";
    for (auto i : nums)
    {
        cout << i << " ";
    }
    cout << endl;

    nums.erase(
        remove_if(nums.begin(), nums.end(), [](int x)
                  { return x % 2 != 0; }),
nums.end());

            cout
        << " Printing the vector after removing the odds : ";
    for (auto i : nums)
    {
        cout << i << " ";
    }
    cout << endl;

    return 0;
}