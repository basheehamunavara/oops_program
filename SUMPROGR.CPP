#include<iostream.h>
#include<conio.h>
void main()
{
int n, sum =0 ,i;
cout<<"Jayasri R \n";
cout<<"TU6263210311047 \n";
cout<<"Sum of N Number \n";
cout<<"------------------ \n";
cout<<"Enter the Number \n";
cin>>n;
cout<<"Report \n";
cout<<"------------- \n";
for(i=1; i<=n; i++)
{
sum = sum + i;
cout<<"+"<<i;
}
cout<<"\n Sum ="<<sum;
getch();
}
