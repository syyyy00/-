#include<stdio.h>
int main()
{
	int a1,a2,n,i=0,len=2,a[9];
	scanf("%d %d %d",&a1,&a2,&n);
	a[0]=a1; a[1]=a2;
	while(len<n)
	{
		int x=a[i]*a[i+1];
		if(x>=10)
		{
			a[len++]=x/10;
			if(len<n) a[len++]=x%10;
		}
		else a[len++]=x;
		i++;
	}
	for(i=0;i<n;i++)
		printf("%s%d",i?" ":"",a[i]);
	return 0;
}
