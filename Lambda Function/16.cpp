#include <iostream>
using namespace std;

void applyOperation(int a, int b, auto operation)
{

    cout << operation(a, b) << endl;
}



int main()
{

    int x = 10 , y= 5;

    applyOperation(x,y,[](int x , int y){
        return x + y;
    });

    applyOperation(x,y,[](int x , int y){
        return x - y;
    });

    applyOperation(x,y,[](int x , int y){
        return x * y;
    });
    

    return 0;
}