#include <stdio.h>

/*
找出key在数组a中的位置
@prarm key 要寻找的数字
@prarm a 要寻找的数组
@prarm length 数组a的长度
@return 如果找到，返回其在a中的位置，如果没有则返回-1
sizeof给出整个数组所占的内容的大小,单位是字节
*/
int search(int key, int a[], int length);

int main(void)
{
	int a[]={11,22,44,55,33,88,66,99};       // 数组的集成初始化
	// 调试
//	{
//		int i;
//		printf("%lu", sizeof(a));
//		printf("%lu", sizeof(a[0]));         
//		for(i=0;i<sizeof(a)/sizeof(a[0]);i++){         // sizeof(a[0])给出数组中单个元素的大小，于是相除就得到数组的个数
//			printf("%d\t", a[i]);                      // 这样的代码，一旦修改数组中初始的数据，不需要修改遍历的代码
//		}
//		printf("\n");
//	}
	int x;
	int loc;
	printf("请输入一个数字");
	scanf("%d", &x);
	loc = search(x, a, sizeof(a)/sizeof(a[0]));
	if(loc != -1){
		printf("%d所在的位置是第%d个位置\n", x, loc);
	}else{
		printf("%d不存在\n", x);
	}
	return 0; 
}
int search(int key, int a[], int length)
{
	int ret = -1;
	int i;
	for(i=0;i<length;i++){
		if(a[i] == key){
			ret = i;
			break;
		}
	}
	return ret; 
}

/*
遍历通常都是使用for循环，让循环变量i从0到<数组的长度，这样循环体内最大的i正好是数组最大的有效下标
常见错误是：
循环结束条件是<=数组长度，或;
离开循环后，继续用i的值来做数组元素的下标
*/
