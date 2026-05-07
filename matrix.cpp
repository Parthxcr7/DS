#include<iostream>
using namespace std;

int main(){
int i,j;
int a[2][2];
int b[2][2];
int c[2][2]; 



for(i=0;i<2;i++)
{
for(j=0;j<2;j++)
{
cin>>a[i][j];
}
}

cout<<"Array elements are"<<endl;

for(i=0;i<2;i++)
{
for(j=0;j<2;j++)
{
cout<<a[i][j]<<" "; 
}
cout<<endl; 

}

// it is for 2nd matrix

cout<<"Enter the 2nd array elements"<<endl;
for(i=0;i<2;i++)
{
for(j=0;j<2;j++)
{
cin>>b[i][j];
}
}

cout<<"2nd Array elements are"<<endl;

for(i=0;i<2;i++)
{
for(j=0;j<2;j++)
{
cout<<b[i][j]<<" "; 
}
cout<<endl; 

}

// sum of matrixs
cout<<"Sum of two matrix are"<<endl;
for(i=0;i<2;i++)
{
for(j=0;j<2;j++)
{
c[i][j]=a[i][j]+b[i][j];
}
}

for(i=0;i<2;i++)
{
for(j=0;j<2;j++)
{
cout<<c[i][j]<<" ";
}
cout<<endl;
}

// substraction of matrix
cout<<"Substraction of two matrix are"<<endl;
for(i=0;i<2;i++)
{
for(j=0;j<2;j++)
{
c[i][j]=a[i][j]-b[i][j];
}
}

for(i=0;i<2;i++)
{
for(j=0;j<2;j++)
{
cout<<c[i][j]<<" ";
}
cout<<endl;
}


// transpose of matrix A
cout<<"Transpose of matrix A"<<endl;

for(j=0;j<2;j++)
{
for(i=0;i<2;i++)
{
cout<<a[i][j]<<" "; 
}
cout<<endl; 
}

// transpose of matrix B
cout<<"Transpose of matrix B"<<endl;

for(j=0;j<2;j++)
{
for(i=0;i<2;i++)
{
cout<<b[i][j]<<" "; 
}
cout<<endl; 
}


}