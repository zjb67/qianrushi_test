// 文件名: test_calc.c
// 单元测试代码

#include <stdio.h>
#include "../src/calc.h"   // 引入要测试的函数

// 测试 add 函数
int test_add() {
    int failed = 0;
    
    // 测试用例1: 1 + 2 = 3
    if (add(1, 2) != 3) {
        printf("❌ add(1, 2) 失败: 结果是 %d，期望是 3\n", add(1, 2));
        failed++;
    } else {
        printf("✅ add(1, 2) = 3\n");
    }
    
    // 测试用例2: -1 + 1 = 0
    if (add(-1, 1) != 0) {
        printf("❌ add(-1, 1) 失败: 结果是 %d，期望是 0\n", add(-1, 1));
        failed++;
    } else {
        printf("✅ add(-1, 1) = 0\n");
    }
    
    // 测试用例3: 0 + 0 = 0
    if (add(0, 0) != 0) {
        printf("❌ add(0, 0) 失败: 结果是 %d，期望是 0\n", add(0, 0));
        failed++;
    } else {
        printf("✅ add(0, 0) = 0\n");
    }
    
    return failed;
}

// 测试 subtract 函数
int test_subtract() {
    int failed = 0;
    
    // 测试用例1: 5 - 3 = 2
    if (subtract(5, 3) != 2) {
        printf("❌ subtract(5, 3) 失败: 结果是 %d，期望是 2\n", subtract(5, 3));
        failed++;
    } else {
        printf("✅ subtract(5, 3) = 2\n");
    }
    
    // 测试用例2: 3 - 5 = -2
    if (subtract(3, 5) != -2) {
        printf("❌ subtract(3, 5) 失败: 结果是 %d，期望是 -2\n", subtract(3, 5));
        failed++;
    } else {
        printf("✅ subtract(3, 5) = -2\n");
    }
    
    return failed;
}

// 测试 multiply 函数
int test_multiply() {
    int failed = 0;
    
    // 测试用例1: 3 * 4 = 12
    if (multiply(3, 4) != 12) {
        printf("❌ multiply(3, 4) 失败: 结果是 %d，期望是 12\n", multiply(3, 4));
        failed++;
    } else {
        printf("✅ multiply(3, 4) = 12\n");
    }
    
    // 测试用例2: 0 * 5 = 0
    if (multiply(0, 5) != 0) {
        printf("❌ multiply(0, 5) 失败: 结果是 %d，期望是 0\n", multiply(0, 5));
        failed++;
    } else {
        printf("✅ multiply(0, 5) = 0\n");
    }
    
    return failed;
}

int main() {
    printf("\n========== 开始运行单元测试 ==========\n\n");
    
    int total_failed = 0;
    
    total_failed += test_add();
    total_failed += test_subtract();
    total_failed += test_multiply();
    
    printf("\n========== 测试结果汇总 ==========\n");
    if (total_failed == 0) {
        printf("🎉 恭喜！所有测试都通过了！\n");
        return 0;
    } else {
        printf("❌ 有 %d 个测试失败\n", total_failed);
        return 1;
    }
}