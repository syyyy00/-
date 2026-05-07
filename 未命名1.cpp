#include<stdio.h>
int main()
{
   int N;
   scanf("%d",&N); 
   int i;
   int NA,NB;
   
   for(i=0;i<N;i++)
   {
   	scanf("%d %d",&NA,&NB);
	
	int SA,SB;
	while(SA>0)
	{
		SA+=NA%10;
	}
	if(SA % NB == 0)
	printf("B\n");
	else if(SB % NA == 0) 
	printf("A\n");
	else{
		if (NA > NB) {
                printf("A\n");
            } else {
                printf("B\n");
            }
	}
}
}
