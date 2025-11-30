// LAB WORK: in this code I have merged the 2 problems
//Question: Print 1 to N and M to 1 Numbers Using Recursive Function


#include<iostream>
using namespace std;

void printnum(unsigned int n) 
{
    if( n>0 )
    {  printnum( n-1 );
       cout<< n <<endl;
    }
    return;
}
void printnum2(unsigned int m) 
{
    if( m>0 )
    {
       cout<< m <<endl;
       printnum2( m-1 );
    }
    return;
}

int main()
{ 
  int n = 10;
  cout<< "Print from 1 to N:"<<endl;
  printnum(n);

cout<< endl;

  int m = 10;
  cout<<"Print from M to 1:"<<endl;
  printnum2(m);

    return 0;
}