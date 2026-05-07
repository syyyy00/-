
	#include <stdio.h>
#include <string.h>

int main() {
    char email[] = "user@example.com";
    
    // 1. 找到 @ 的位置
    char *domain = strchr(email, '@');
    
    if (domain != NULL) {
        // 2. 指针往后移一位（跳过 @ 本身）
        printf("域名是：%s\n", domain + 1);
    }
    
    return 0;
}
