#include<iostream.h>
#include<conio.h>
class Addition
{
int a,b,c;
public:
void add()
{
cout<<"\n Addition Program"<<endl;
}
void add(int a,int b)
{
int d;
cout<<"\n A Value:"<<a<<endl;
cout<<"\n B Value:"<<b<<endl;
d=a+b;
cout<<"Add Value:"<<d<<endl;
}
void add(int a,int b,int c)
{
int d;
cout<<"\n A Value:"<<a<<endl;
cout<<"\n B Value:"<<b<<endl;
cout<<"\n C Value:"<<c<<endl;
d=a+b+c;
cout<<"Add Value:"<<d<<endl;
}
};
void main()
{
clrscr();
cout<<"\n Basheeha";
cout<<"\n TU6263210311013";
Addition ad;
ad.add();
ad.add(10,5);
ad.add(10,20,30);
getch();
}
