#include <iostream>
using namespace std;
int main()
{
    char a;
    cout<<"Enter grade:";
    cin>>a;
    switch (a)
    {
    case 'A':
        cout<<"Excellent\n";
        break;
    case 'B':
        cout<<"Good\n";
        break;
    case 'C':
        cout<<"Fair\n";
        break;
    case 'F':
        cout<<"Fail\n";
        break;
    default:
        cout<<"Invailid grade\n";
        break;
    }
    
    return 0;
}
