#include<iostream.h>
#include<conio.h>
class Fibonacci
{
int n,a,b,c,i;
public:
void getdata()
{
cout<<"Enter the number of terms: \n";
cin>>n;
}
void display()
{
a=0;
b=1;
cout<<"\n Fibonacci series:\n";
for(i=1;i<=n;i++)
{
cout<<a<<"\n";
c=a+b;
a=b;
b=c;
}
}
};
void main()
{
Fibonacci f;
clrscr();
cout<<"Jayasri R \n";
cout<<"TU6263210311047 \n";
cout<<"FIBONACCI SERIES PROGRAM \n";
cout<<"--------------------- \n";
f.getdata();
f.display();
getch();
}
