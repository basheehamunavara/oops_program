#include<iostream.h>
#include<conio.h>
class AIDS
{
public:
void oops()
{
cout<<"\n Class: AIDS";
cout<<"\n Function: Object Oriented Program";
}
};
class BCA:public AIDS
{
public:
void psc()
{
cout<<"\n Class:BCA";
cout<<"\n Function: Problem Solving using C";
}
};
class CS:public BCA
{
public:
void cao()
{
cout<<"\n Class: CS";
cout<<"\n Function:Computer Architecture and Organization";
}
};
void main()
{
clrscr();
cout<<"Jayasri R \n";
cout<<"TU6263210311047 \n";
CS jai;
jai.oops();
jai.psc();
jai.cao();
getch();
}

