#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main()
{

    vector<int> nums = {2, 5, 7, 8, 10, 13};

    cout << "Number of the even numbers in the vector : " << endl;

    int count = count_if(nums.begin(), nums.end(), [](int x)
                         { return x % 2 == 0; });

    cout << count;

    return 0;
}