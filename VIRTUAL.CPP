#include<iostream.h>
#include<conio.h>
class AIDS
{
public:
void oops()
{
cout<<"\n Class:AIDS";
cout<<"\n Function: Object Oriented Programming";
}
};
class BCA:virtual public AIDS
{
public:
void psc()
{
cout<<"\n Class: BCA";
cout<<"\n Function: Problem Solving using C";
}
};
class CS: virtual public AIDS
{
public:
void cao()
{
cout<<"\n Class: CS";
cout<<"\n Function: Computer Architecture and Organization";
}
};
class DS :public BCA,public CS
{
public:
void ai()
{
cout<<"\n Class: Data Science";
cout<<"\n Function: Artificial Intelligence";
}
};
void main()
{
clrscr();
cout<<"\n Jayasri R ";
cout<<"\n TU6263210311047";
DS jai;
jai.oops();
jai.psc();
jai.cao();
jai.ai();
getch();
}
