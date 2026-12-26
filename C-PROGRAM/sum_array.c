#include<stdio.h>
int sum_array(int*p,int n)
{
int sum = 0 , i= 0;
while(i < n){
sum+= *(p +i);
i++;
}
return sum;
}
int main(void){
    int a[]={10,20,30,40,50};
    int n = sizeof(a)/sizeof(a[0]);
    int sum = sum_array(a, n);
    printf("sum = %d ",sum);
}