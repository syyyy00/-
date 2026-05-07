#include<stdio.h>
int main()
{
	int N;
	scanf("%d",&N); 
	int i;
	int suma=0;
	int sumb=1;
	int a[100];
	int b[100];
	for(i=1;i<=N;i++)
	{
	scanf("%d/%d",&a[i],&b[i]);
	suma = suma * b[i] + a[i] * sumb;
    sumb = sumb * b[i];//通分 
    //约分 
		
	}
}
