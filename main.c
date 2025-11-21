#include "atof.h"
#include <stdio.h>
#include <string.h>

int main() {
    char s[100];
    fgets(s, sizeof(s), stdin);
    // 去除fgets读取的换行符
    s[strcspn(s, "\n")] = '\0';

    double result = atof(s);
    // 保留6位小数输出
    printf("%.6f\n", result);

    return 0;
}