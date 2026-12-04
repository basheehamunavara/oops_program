#include<iostream.h>
#include<conio.h>
void main()
{
int n,fact =1,i;
cout<<"Jayasri R \n";
cout<<"TU6263210311047 \n";
cout<<"Factorial Program \n";
cout<<"--------------------- \n";
cout<<"Enter the Number: \n";
cin>>n;
cout<<"Report \n";
cout<<"-------------- \n";
for(i=1;i<=n;i++)
{
fact = fact*i;
cout<<"X"<<i;
}
cout<<"\n Factorial Value ="<<fact;
getch();
}

