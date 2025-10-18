#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main()
{

    vector<int> nums = {10, 15, 20, 25, 30};

    // Printing the numbers that are divisible by 3 and 5 both

    for_each(nums.begin(), nums.end(), [](int x)
             { 
               if (x % 3 == 0 && x % 5 == 0){
                   cout << x << " ";
               } });

    return 0;
}