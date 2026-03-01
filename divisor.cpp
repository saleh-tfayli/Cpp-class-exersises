#include<iostream>
using namespace std;
int main () 
{
   int a;
    cout<<"enter a number ";
    cin>>a;
    for (int i=1;i<=a;i++ )
    {
       if (a%i==0)
       {
         cout<<i<<"is a divisor of "<<a<<endl;
       }
    }
    return 0; 
}