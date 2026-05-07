#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main()
{
	char str[10001];
	scanf("%s",str);
	int count[4]={0};
	int len=strlen(str);
	for(int i=0;i<len;i++)
	{
		char c=toupper(str[i]);
		 switch (c) {
            case 'G':
                count[0]++;
                break;
            case 'P':
                count[1]++;
                break;
            case 'L':
                count[2]++;
                break;
            case 'T':
                count[3]++;
                break;
        }
	}
	int total=count[0]+count[1] + count[2] + count[3];//需要的总字符长度 
	int output_count=0;
	while(output_count<total)
	{
		for(int i=0;i<4;i++)
		{
			if(count[i]>0)
			{
				char output_char;//定义一个新变量来存储新的值
				switch(i) 
				{
					case 0: output_char = 'G'; break;
                    case 1: output_char = 'P'; break;
                    case 2: output_char = 'L'; break;
                    case 3: output_char = 'T'; break;
				}
				printf("%c", output_char);
                count[i]--;
                output_count++;
			}
		}
	}
printf("\n");
    return 0;
}
	

