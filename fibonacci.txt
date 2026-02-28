#include<iostream>
using namespace std;
void main()
{   int i,n,f,n0 = 1, n1= 1;
  cout<<"enter a number"; cin>>n;

  if(n>=2)
  {  for(i=2;i<=n;i++)
   {f=n0+n1;
    n0=n1;
    n1=f;}
  
  

   cout<<"f="<<f;
   }
  
 else 
  { 
   cout<<"f="<<1;
  }


}