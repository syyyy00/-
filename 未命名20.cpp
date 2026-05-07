#include <stdio.h>
int main() 
{
    int N;
    scanf("%d",N);
    int i;
    int a;
    int used[1001]={0};
    int count=0;//最多的标签
	int result=0;//最多的哪个数 
    for(i=0;i<N;i++)
    {
    	int k;
    	scanf("%d",&k);
    	for(int j=0;j<k;j++)
    	{
    		scanf("%d",&a); 
    		used[a]++;//对应标签的计数加1
    		}} 
    
    		for(i=1;i<=1000;i++)
    		{
    			if(used[i]>count||(used[i]==count&&i>result))
    			{
				count=used[i];
    			result=i;}
			}
		printf("%d %d\n", result, count);
    
   
	return 0;
}
