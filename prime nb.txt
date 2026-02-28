//a prime nb is a natural nb>1 and has exactly 2 divisor 1 and itself
#include<iostream>
using namespace std;
void main()
{ 
    int a;
    int i;
    cout<<"enter a NB: ";cin>>a;    
    for (i=2; i<a;i++)
    {if (a%i==0)
       {
         cout<<a<<" is not a prime number"<<endl;
         break;
        }
     
    }
    if (i==a)
    {
        cout<<a<<"is a prime nb"<<endl;
    }
}