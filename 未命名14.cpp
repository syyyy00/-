#include<stdio.h>
int main()
{
	int pa,pb;
	scanf("%d %d",&pa,&pb);
	int j1, j2, j3;
    scanf("%d %d %d", &j1, &j2, &j3);
    int g1=0;//艺人1获评委票数 
    int g2=0;
    
    	if (j1 == 0) g1++; else g2++;
    if (j2 == 0) g1++; else g2++;
    if (j3 == 0) g1++; else g2++;
	
	if(pa>pb&&g1>=1)
	{
		printf("The winner is a: %d + %d",pa,g1);
	 } 
	 else if(g1==3)
    {
		printf("The winner is a: %d + %d",pa,g1);
	 } 
	 else
	 {
	 	printf("The winner is b: %d + %d",pb,g2);
	 }
    	return 0;
	
 } 
