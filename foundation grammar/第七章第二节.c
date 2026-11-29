#include <stdio.h>

void sum(int begin, int end);       // 函数的声明
int main(void)
{
	sum(1,10);
	
	return 0;
}

void sum(int begin, int end)        // 函数的定义
{
	int i;
	int sum = 0;
	for(i=begin;i<=end;i++){
		sum+=i;
	}
	printf("%d和%d的和是%d", begin, end, sum);
}


// 函数的先后关系
// C的编译器自上到下顺序编译分析代码
// 在看到sum(1,10)的时候需要知道sum()的样子
// 
