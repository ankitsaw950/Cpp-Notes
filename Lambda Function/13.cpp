#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;
int main()
{

    vector<int> nums = {1,0,2,6,3,8,-1};

    // The default sorting of the vector is in ascending order

    sort(nums.begin(), nums.end());
    cout<< "After sorting : ";
    for (auto i : nums)
    {
        cout << i << " ";
    } 
    cout<<endl;

    // sort(nums.begin(), nums.end(), greater<int>());  this program will sort the vector in descending order


    // Now using the custom comparator to sort the vector in descending order

    sort(nums.begin(),nums.end(),[](int a , int b){
        return a > b;
    });

    cout<< "After sorting in descending order : ";
    for (auto i : nums)
    {
        cout << i << " ";
    }

return 0;
}