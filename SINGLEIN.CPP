#include<iostream.h>
#include<conio.h>
class AIDS
{
public:
void oops()
{
cout<<"\n Class AIDS";
cout<<"\n Function: Object Oriented Programming";
}
};
class BCA:public AIDS
{
public:
void psc()
{
cout<<"\n Class BCA";
cout<<"\n Function: Problem Solving using C";
}
};
void main()
{
clrscr();
cout<<"Basheeha \n";
cout<<"TU6263210311013 \n";
BCA jai;
jai.oops();
jai.psc();
getch();
}
