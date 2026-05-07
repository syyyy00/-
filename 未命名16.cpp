#include<stdio.h>
#include<string.h>
int main()

{
	char N[60];
	scanf("%s",N);
	int len=strlen(N);
	int digit_len=len;
	int count=0;
	int i;
	double b=1;//倍数 
	int start=0;
	
	if(N[0]=='-')
	{
		b=1.5;
		digit_len--;
		start=1;//如果是负数和其他不一样的处理点 
	 } 
	 for(i=start;i<len;i++)
	 {
	 	if(N[i]=='2')
	 	{
	 		count++;
	 		
		 }
	 }
	 if((N[len-1]-'0')%2==0)
	 {
	 	b*=2;
	 }
	 double result=(double)count/(digit_len)*b*100;
	 printf("%.2lf%%",result);
	 return 0;
}
