#include<stdio.h>
int main()
{
	int ajiu;
	int bjiu;
	scanf("%d %d",&ajiu,&bjiu);
	int N;
	int a1,a2,b1,b2;
	int a_drink=0;
	int b_drink=0;
	scanf("%d",&N);
	for(int i=0;i<N;i++)
	{
		scanf("%d %d %d %d",&a1,&a2,&b1,&b2);
		if(a1+b1==a2)
		{
			a_drink++;
			
		}
		if(a1+b1==b2)
		{
			b_drink++;
		 } 
		 
		 if(a_drink>ajiu)
		 {
		 	printf("A\n");
		 	printf("%d",b_drink);
		 	return 0;
		 }
		 if(b_drink>bjiu)
		 {
		 	printf("B\n");
		 	printf("%d",a_drink);
		 	return 0;
		 }
	 }
	 return 0; 
}
