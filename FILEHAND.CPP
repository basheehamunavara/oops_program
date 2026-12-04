#include<iostream.h>
#include<conio.h>
#include<fstream.h>
void main()
{
ofstream fout;
char name[30];
int rollno, mark;
clrscr();
cout<<"\n Basheeha";
cout<<"\n TU6263210311013";
fout.open("student.txt");
cout<<"Student Record \n";
cout<<"Enter Student Name: \n";
cin>>name;
cout<<"Enter Roll Number: \n";
cin>>rollno;
cout<<"Enter Mark: \n";
cin>>mark;
fout<<"Student Details"<<endl;
fout<<"Name:"<<name<<endl;
fout<<"Roll Number:"<<rollno<<endl;
fout<<"Mark:"<<mark<<endl;
fout.close();
cout<<"\n Data Succesfully Written to File";
getch();
}
