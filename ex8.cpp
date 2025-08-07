#include <iostream>
using namespace std;
int main()
{
    int a;
    do
    {
        cout<<"==menu==\n";
        cout<<"1.Greet\n";
        cout<<"2.Calculate factorial\n";
        cout<<"0.Exit\n";
        cout<<"Select option:";
        cin>>a;

        switch (a)
        {
        case 1:{
            string name;
            cout<<"Enter your name:";
            cin>>name;
            cout<<"Hello "<<name<<"!\n";
            break;
        }
        case 2:{
            int a;
            int result=1;
            cout<<"Enter number:";
            cin>>a;
            for(int i=1; i<=a; i++){
                result*=i;
            }
            cout<<a<<"! = "<<result<<endl;
            break;
        }
        case 0:{
            cout<<"bye!";
        }
        default:
            cout<<"invalid option. try again!\n";
            break;
        }
    } while (a!=0);
    
    return 0;
}
