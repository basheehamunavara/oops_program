#include<iostream.h>
#include<conio.h>
void main()
{
int m1,m2,m3,total,avg;
char no[15],name[30];
clrscr();
cout<<"Jayasri R \n";
cout<<"TU6263210311047 \n";
cout<<"Takshashila University \n";
cout<<"Ongur, Tindivanam \n";
cout<<"------------------- \n";
cout<<"Student Marks Report \n";
cout<<"---------------------- ";
cout<<"Enter the Enrollment Number \n";
cin>>no;
cout<<"Enter the Student's Name \n";
cin>>name;
cout<<"Enter the OOPS Marks \n";
cin>>m1;
cout<<"Enter the PSC Marks \n";
cin>>m2;
cout<<"Enter the CM Marks \n";
cin>>m3;
cout<<"Report \n";
cout<<"--------------- \n";
total=m1+m2+m3;
cout<<"Total Marks: \n"<<avg;
avg=total/3;
cout<<"Average Marks: \n"<<avg;
if(m1>=40 && m2>=40)
{
cout<<"Result: Pass \n";
}
else
{
cout<<"Result: Fail \n";
}
getch();
}
