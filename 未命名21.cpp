#include <stdio.h>
#include<string.h>
int main()
{
	char name[11];
	int count=0;
	char person2[11] = "";  // 第2个赞的人
    char person14[11] = "";
	while(scanf("%s",name)!=EOF)
	{
		if(strcmp(name,".")==0)
		{
			break;
		 } 
		 count++;
		 if(count==2)
		 {
		 	strcpy(person2,name);
		 }
		 if (count == 14) {
            strcpy(person14, name);
        }
	}
	if (count >= 14) {
        // 既有第2个也有第14个
        printf("%s and %s are inviting you to dinner...\n", person2, person14);
    } else if (count >= 2) {
        // 只有第2个，没有第14个
        printf("%s is the only one for you...\n", person2);
    } else {
        // 连第2个都没有
        printf("Momo... No one is for you ...\n");
    }
    
    return 0;
}
	

