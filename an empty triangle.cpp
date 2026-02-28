#include<iostream>
using namespace std;
void main()
{   int n,i,j;
    cout<<"enter nb"; cin>>n;
  for(i=1;i<=n;i++)
 {
     for(j=1;j<=n-i;j++)
    { 
        cout<<" ";
    }
     for(j=1;j<=2*i-1;j++)
    {
      if(j==1 || j==(2*i)-1 ||  n==1 || i==n)
    
      {cout<<"*";}
        else{cout<<" ";}
        

    }
    cout<<endl;
   
  }

}

