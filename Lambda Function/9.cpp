#include<iostream>
using namespace std;

auto add = [](auto a , auto b){

    return a + b;
};
int main()
{

    cout<<add(5,6)<<endl;
    cout<<add(5.5,6.5)<<endl;

return 0;
}