#include <stdio.h>
int main()
{
	int n;
	scanf("%d",&n);
	int i;
	int used[10005]={0};
	
	int bian[100000];
	int jilu;
	for(i=0;i<n;i++)
	{
		scanf("%d %d",&bian[i],&jilu);}
		for(int i=0;i<n;i++)
		{
		 
		for(int j=0;j<n;j++)
		{
			if(bian[i]=bian[i-j])
			{
				if (jilu==1)
				{
				
				used[bian[i]]=1;
				continue;
				}
				else
				{
					printf("%d",bian[i]);
				}
				
			
				
			}
			if(used[bian[i]]==0)
			printf("%d",bian[i]);
		}
		
}
	
	 return 0;
 } //
