#include <stdio.h>
int main()
{
	int hh;
	int mm;
	scanf("%d:%d",&hh,&mm);
	if(hh>=00&&hh<=11)
	{
		printf("Only %d:%d.  Too early to Dang.",hh,mm);
	 } 
	 else
	 {
	 	int aa=hh-12;
	 	if(mm > 0)
        {
            aa++;
        }
        for(int i = 0; i < aa; i++)
        {
		
	 
	 		printf("Dang");
	
		 	printf("Dang");
		 
	}
}
return 0;
}
