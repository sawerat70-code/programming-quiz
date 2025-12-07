/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>
using namespace std;

int main()
{
 int customers;
 float bill,total_bill=0;
 cout<<"Enter number of customers: ";
 cin>>customers;
 for (int i=1;i<=customers;i++){
     cout <<"enter the bill of customer "<<i<<" ";
     cin>>bill;
     if (bill>900){
    cout<<"Customer "<<i<<" gets a free mug"<<endl;
     }
         else {
    cout<<"Customer "<<i<<" does not get a free mug."<<endl;
         }

     total_bill=total_bill+bill;
     cout <<"the total of customer number "<<i<< " is "<<total_bill<<endl;
 }
    return 0;
}