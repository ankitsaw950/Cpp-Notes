#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main()
{

    vector<int> nums = {10, 15, 20, 25, 30};

    int sum = 0;

    for_each(nums.begin(), nums.end(), [&sum](int x)
             { sum += x; });

    cout << "The sum of the vector element is : " << sum << endl;

    return 0;
}