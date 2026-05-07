#include<stdio.h>
#include <string.h>
int main()
{
	char m[12][10];
	int i;
	int j;
	for(i=1;i<12;i++)//1-11行 
	{
		for(j=1;j<12;j++)//m的个数 
		{
			scanf("%s",m);
			int len=strlen(m[j]);
			if(j==NULL)
			{
				printf("0");
			}
		 switch(len)
		 {
		 	case 0:
		 		printf("0");
		 	case 1:
		 		printf("1");
		 		break;
		 	case 2:
		 		printf("2");
		 		break;
		 	case 3:
		 		printf("3");
		 		break;
		 	case 4:
		 		printf("4");
		 		break;
		 	case 5:
		 		printf("5");
		 		break;
			case 6:
		 		printf("6");
		 		break;
		 	case 7:
		 		printf("7");
		 		break;
			case 8:
		 		printf("8");
		 		break;
		 	case 9:
		 		printf("9");
		 		break;
			}
		}}
	return 0;
}
