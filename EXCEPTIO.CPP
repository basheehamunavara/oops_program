#include<iostream.h>
#include<conio.h>
void main()
{
int a,b;
clrscr();
cout<<"\n Basheeha";
cout<<"\n TU6263210311013";
cout<<"\n Exception Handling";
cout<<"\n -------------------";
cout<<"\n Enter the First Number:";
cin>>a;
cout<<"\n Enter the Second Nuber:";
cin>>b;
try
{
if(b == 0)
{
throw "Division by zero";
}
cout<<"Answer:"<<a/b;
}
catch(const char*msg)
{
cout<<"Error:"<<msg;
}
getch();
}
