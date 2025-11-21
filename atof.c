#include "atof.h"
#include <math.h>
#include <string.h>

double atof(const char *s) {
    double val = 0.0;    // 数值部分
    int sign = 1;        // 符号（1为正，-1为负）
    int i = 0;           // 字符索引
    double power = 1.0;  // 小数部分的权重
    int exp_sign = 1;    // 指数的符号
    int exp_val = 0;     // 指数的数值

    // 1. 处理正负号
    if (s[i] == '+' || s[i] == '-') {
        sign = (s[i++] == '+') ? 1 : -1;
    }

    // 2. 处理整数部分
    while (s[i] >= '0' && s[i] <= '9') {
        val = val * 10.0 + (s[i++] - '0');
    }

    // 3. 处理小数部分
    if (s[i] == '.') {
        i++;
        while (s[i] >= '0' && s[i] <= '9') {
            val = val * 10.0 + (s[i++] - '0');
            power *= 10.0;
        }
    }

    // 4. 处理指数部分（e/E）
    if (s[i] == 'e' || s[i] == 'E') {
        i++;
        // 指数的正负号
        if (s[i] == '+' || s[i] == '-') {
            exp_sign = (s[i++] == '+') ? 1 : -1;
        }
        // 指数的数值
        while (s[i] >= '0' && s[i] <= '9') {
            exp_val = exp_val * 10 + (s[i++] - '0');
        }
        // 应用指数
        val *= pow(10, exp_sign * exp_val);
    }

    // 结合符号和小数权重
    return sign * val / power;
}