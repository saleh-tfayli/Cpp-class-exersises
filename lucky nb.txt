//four digits a,b,c,d if a+b=c+d (then lucky nb)
//write a prog tha ask user to enter an int nb N and show if n is lucky ir not
#include<iostream>
using namespace std;
int main()
{ int a,b,c,d,n;
    cout<<"enter your 4 digists number\n"; cin>>n;
    d=n%10;//example let n=22 then 22%10=2 why? because 20%10=(20-10)%10=10%10=0 and 2%10=2 (smal%big=smal)
    c=(n/10)%10;
    b=(n/100)%10;
    a=(n/1000)%10;
    if ((a+b)==(c+d))
    {
        cout<<n<<" is lucky";
    }
    else{cout<<n<<" isn't lucky";}
return 0;
}