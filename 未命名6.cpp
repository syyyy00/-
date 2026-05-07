#include<stdio.h>
int main()
{
	int a[10];
	int u[6][7]={0};//第i个骰子出过j点
	int i;
	int n;
	for(i=0;i<6;i++)
	{
		scanf("%d",&a[i]);
		u[i][a[i]]=1;//***
	 } 
	 
	 scanf("%d",&n);
	 for(int r=0;r<n;r++)
	 {
	 	for(int i=0;i<6;i++)
	 	{
	 		for(int p=6;p>0;p--)
	 		{
	 			if(u[i][p]==0)
	 			{
	 				a[i]=p;
	 				u[i][p]=1;
	 				break;
	 				
				 }
			 }
		 }
	 }
	 for(i=0;i<6;i++)
	 {
	 	printf("%d ", a[i]);
	 }
	 return 0;
	 

}

