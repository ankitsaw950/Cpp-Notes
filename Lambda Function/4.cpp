#include <iostream>
using namespace std;
int main()
{

    cout << ([]()
            { 
                return "Lambda in action"; 
            })();
    return 0;

}

//  And the other way 

// [](){
//     cout<<"Lambda in action";
// };
