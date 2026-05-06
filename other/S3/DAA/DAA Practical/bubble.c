#include<stdio.h>
void main()
{
int n,a[10];
printf("enter how many elements");
scanf("%d",&n);
printf("enter actual element");
for(int i=0;i<n;i++)
{
scanf("%d",&a[i]);
}
bubblesort(a,n);
printf("The sorted elements are:");
for(int i=0;i<n;i++)
{
printf("%d",a[i]);
}
}
void bubblesort(int a[],int n,int i)
{
for(pass=1;pass<n;pass++)
{
for(i=1;i<n-pass;i++)
{
if(a[i]>a[i+1])
{
int temp=a[i];
a[i]=a[i+1];
a[i+1]=temp;
}
}
}
}
