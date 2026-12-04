#include<iostream.h>
#include<conio.h>
class employee
{
int empid;
float basic, hra, da, total,inc,bonus;
public:
void getdata()
{
cout<<"Enter Employee ID: \n";
cin>>empid;
cout<<"Enter Basic Salary: \n";
cin>>basic;
}
void calculate()
{
inc = basic*0.20;
bonus = basic*0.10;
total = basic+inc+bonus;
}
void display()
{
cout<<"\n ----------EMPLOYEE SALARY DETAILS------------";
cout<<"\n Employee ID:"<<empid;
cout<<"\n Basic Salary:"<<basic;
cout<<"\n Incremnet:"<<inc;
cout<<"\n Bonus:"<<bonus;
cout<<"\n Gross Pay:"<<total;
}
};
void main()
{
clrscr();
cout<<" \n Enter detils";
cout<<" \n Basheeha ";
cout<<" \n TU6263210311013";
employee e1;
e1.getdata();
e1.calculate();
e1.display();
getch();
}
