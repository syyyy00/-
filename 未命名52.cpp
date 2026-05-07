#include <stdio.h>
int main()
{
	int n;
	scanf("%d",&n);
	int i;
	int a[1005];
	int sum=0;
	int min=0;
	int max=0;
	for(i=0;i<n;i++)
	{
		scanf("%d",a[i]);
		sum+=a[i];}
		min=a[0];
		max=a[0];
		for(i=1;i<=n;i++)
		{
		
		if(a[i]<a[i+1])
		{
			min=a[i];
		}
		if(a[i]>a[i+1])
		{
			max=a[i];
		}}
		int avg=sum/n;
		printf("%d %d %d\n",max,min,avg);
		for(i=1;i<=n;i++)
		{
		
		if((a[i]*2)>avg)
		{
			
		
			printf("%d",i+1);
		}
		else
		{
			
		
			printf("Normal");
		}
}

	return 0;
}
