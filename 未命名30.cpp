#include <stdio.h>
#include<string.h>
long long gcd(long long a, long long b) {
    return b == 0 ? a : gcd(b, a % b);
}

int main()
{
	int N;
	int i;
	long long sum_up=0;
	long long sum_down=1;
	long long a;
	long long b;
	for(i=0;i<N;i++)
	{
		scanf("%d/%d",&a,&b);
	}
	sum_up = sum_up * b + a * sum_down;
	sum_down = sum_down * b;
	long long g=gcd(sum_up,sum_down);
	if (g != 0) { // 防止除以0，虽然题目保证分母不为0，但在求和为0时g可能为分母绝对值
            sum_up /= g;
            sum_down /= g;
        }
    }
    if (sum_up == 0) {
        printf("0\n");
        return 0;
    }

    long long  integer_part = sum_up / sum_down;

}

 } 
