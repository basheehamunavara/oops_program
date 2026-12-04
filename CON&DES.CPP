#include<iostream.h>
#include<conio.h>
class electricity
{
int consumer_no;
char name[20];
int units;
float bill;
public:
electricity()
{
bill=0;
}
void getdata()
{
cout<<"Enter Consumer Number:";
cin>>consumer_no;
cout<<"Enter Consumer Name:";
cin>>name;
cout<<"Enter Units Consumed:";
cin>>units;
}
void calculate()
{
if(units<=100)
{
bill=units*1.50;
}
else if(units<=200)
{
bill=100*1.50*(units-100)*2.50;
}
else if(units<=300)
{
bill=100*1.50+100*2.50+(units-200)*3.50;
}
else
{
bill=100*1.50+100*2.50+100*3.50+(units-300)*5.00;
}
}
void display()
{
cout<<"\n ----ELECTRICITY BIL----";
cout<<"\n Consumer Number:"<<consumer_no;
cout<<"\n Consumer Name:"<<name;
cout<<"\n Units Consumed:"<<units;
cout<<"\n Total Electricity Bill: Rs"<<bill;
}
~electricity()
{
cout<<"\n\nDestructor is called";
}
};
void main()
{
clrscr();
cout<<"\n Basheeha ";
cout<<"\n TU6263210311013";
electricity e;
e.getdata();
e.calculate();
e.display();
getch();
}


