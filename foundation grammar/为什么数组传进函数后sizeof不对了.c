#include <stdio.h>

void minmax(int *a, int len, int *max, int *min);

int main(void)
{
	int a[] = {1,2,3,4,5,6,7,8,9,12,13,14,15,16,17,21,23,55,};
	int max, min;
	// 调试
	{
		printf("main sizeof(a)=%lu\n", sizeof(a));
		printf("main a=%p\n",a);
	}
	minmax(a, sizeof(a)/sizeof(a[0]), &min, &max);
	printf("min=%d,max=%d", min, max);
	
	return 0;	
}

void minmax(int *a, int len, int *max, int *min)
{
	int i;
	*min=*max=a[0];
	// 调试
	{
		printf("minmax sizeof(a)=%lu\n", sizeof(a));
		printf("minmax a=%p\n", a);
	}
	for(i=1;i<len;i++){
		if(a[i]<*min){
			*min=a[i];
		}
		if(a[i]>*max){
			*max=a[i];
		}
	}
}

// 函数参数表的数组实际就是指针
// sizeof(a)==sizeof(int*)
// 但是可以用数组的运算符[]进行运算
// 数组本身表达地址,所以
// int a[10]; int *p=a // 无需用&取地址
// 但是数组的单元表达的是变量,需要用&取地址
// a==&a[0]
// []运算符可以对数组做也可以对指针做:
// p[0] <==>a[0]
// 运算符可以对指针做，也可以对数组做
// *a=25;
// 数组变量是const的指针,所以不能被赋值
