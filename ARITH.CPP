#include<iostream.h>
#include<conio.h>
class arithmetic
{
int a,b,c;
public:
void add()
{
cout<<"1.Addition \n";
cout<<"------------ \n";
cout<<" Enter the first number: \n";
cin>>a;
cout<<" Enter the second number: \n";
cin>>b;
c=a+b;
cout<<" The Addition value is \n"<<c;
}
void sub()
{
cout<<"2.Subtraction \n";
cout<<"--------------- \n";
cout<<" Enter the first number: \n";
cin>>a;
cout<<" Enter the second number: \n";
cin>>b;
c=a-b;
cout<<" The Subtraction value is \n"<<c;
}
void mult()
{
cout<<"3.Multiplication \n";
cout<<"--------------- \n";
cout<<" Enter the first number: \n";
cin>>a;
cout<<" Enter the second number: \n";
cin>>b;
c=a*b;
cout<<" The Multiplication value is \n"<<c;
}
void div()
{
cout<<"4.Division \n";
cout<<"------------- \n";
cout<<" Enter the first number: \n";
cin>>a;
cout<<" Enter the second number: \n";
cin>>b;
c=a/b;
cout<<" The Division value is \n"<<c;
}
void mod()
{
cout<<"5.Modulas \n";
cout<<"----------------- \n";
cout<<" Enter the first number: \n";
cin>>a;
cout<<" Enter the second number: \n";
cin>>b;
c=a%b;
cout<<" The Modulas value is \n"<<c;
}
};
void main()
{
clrscr();
cout<<"Jayasri R \n";
cout<<"TU6263210311047 \n";
arithmetic ar;
ar.add();
ar.sub();
ar.mult();
ar.div();
ar.mod();
getch();
}

