#include<iostream>
using namespace std;
int main()
{
int a[10];
int b;
cout<<"Enter array Elements"<<endl;
for(int i=0;i<10;i++)
{
cin>>a[i];
}
cout<<"Array elements are:"<<endl;
for(int i=0;i<10;i++)
{
cout<<a[i]<<" ";
}
cout<<"Enter searching element:"<<endl;
cin>>b;
for(int i=0;i<10;i++)
{
if(a[i]==b)
{
cout<<"Element Found"<<endl;
}
else
{
cout<<"Element not found"<<endl;
}
}
}

