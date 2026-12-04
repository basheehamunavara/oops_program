#include<iostream.h>
#include<conio.h>
void main()
{
int n, sum =0 ,i;
cout<<"Basheeha \n";
cout<<"TU6263210311013 \n";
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
