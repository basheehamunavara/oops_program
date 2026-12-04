#include<iostream.h>
#include<conio.h>
class bank
{
int accno;
float balance;
public:
void getdata();
void deposit();
void display();
};
void bank::getdata()
{
cout<<"Enter Account Number: \n";
cin>>accno;
cout<<"Enter the Balance: \n";
cin>>balance;
}
void bank::deposit()
{
float amount;
cout<<"\n Enter Deposit Amount:";
cin>>amount;
balance=balance+amount;
}
void bank::display()
{
cout<<"\n-----BANK ACCOUNT DETAILS-------";
cout<<"\nAccount Number:"<<accno;
cout<<"\nTotal Balance:"<<balance;
}
void main()
{
clrscr();
cout<<"\n Jayasri R";
cout<<"\n TU6263210311047 ";
bank b1;
b1.getdata();
b1.deposit();
b1.display();
getch();
}
