#include <stdio.h>

void f(int *p);
int main(void)
{
	int i = 6;
	printf("&i=%p\n", &i);
	f(&i);
	g(i);
	return 0;
	
}

void f(int *p)
{
	printf("p=%p\n", p);
	printf("*p=%d\n", *p);          // 发现输出结果是i的值
	
	// 现在把*p赋值为26，i的值会不会改变
	*p = 26;
}

void g(int k)
{
	printf("k=%d", k);
}


// 指针的运算符& *
// 互相反作用
// *&yptr -> *(&yptr) -> *(yptr的地址) -> 得到地址上的变量 -> yptr
// &*yptr -> &(*yptr) -> &(y) ->得到y的地址，也就是yptr -> yptr
