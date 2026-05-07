#include<iostream>
using namespace std;
int main()
{
int a[5];
int b,c;
int low,upp,mid;
cout<<"enter the 5 element:";
for(int i=0;i<5;i++)
{
cin>>a[i];
}

cout<<"Elements are"<<endl;
for(int i=0;i<5;i++)
{
cout<<a[i];
}

cout<<"Enter finding element"<<endl;
cin>>b;
low=0;
upp=4;
mid=(upp-low)/2+1;

if(a[mid]>b)
{
for(int i=0;i<mid-1;i++)
{
if(a[i]==b)
{
c=1;
}
else
{
c=0;
}
}

}
}