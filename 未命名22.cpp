#include <stdio.h>
#include <string.h>
int main()
{
	char a[1000];
	if (fgets(a, sizeof(a), stdin) != NULL){ 
	int i;
	int count=0;
	int len=strlen(a);
	for(i=0;i<len;i++)
	{
		if(a[i]=='6')
		count++;
		else
		{
			if(count>9)
			{
				printf("27");
			}
			else if (count > 3) {
                        printf("9");
                    } 
                    else
                    {
                    	for(int j=0;j<count;j++)
                    	{
                    		printf("6"); 
						}
						
					}
					count=0;
		}
		printf("%c",a[i]);
	}
	if (count > 0) {
            if (count > 9) {
                printf("27");
            } else if (count > 3) {
                printf("9");
            } else {
                for (int j = 0; j < count; j++) {
                    printf("6");
                }
            }
        }} 
	return 0;
}
