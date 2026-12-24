#include<stdio.h>
int main()
{
    int a[5]= {12,15,16,17,18};
    int n = 5;
    int min =a[0];
    int max = a[0];
    int i ;
    for( i=1;i<n;i++)
    {
    if(a[i]<min )
    {
    min=a[i];
    }
    if(a[i]>max)
    {max=a[i];
    }
    }
printf("minimum:%d\n",min);
printf("maximum:%d\n",max);
return 0;
}