#include <stdio.h>
int main(void)
{
	char ac[] = {0,1,2,3,4,5,6,7,8,9,-1};
	char *p = ac;
	char *p1 = &ac[5];
	printf("p=%p\n", p);
	printf("p+1=%p\n", p+1);
	printf("p1-p=%d\n", p1-p);
	int ar[] = {0,1,2,3,4,5,6,7,8,9,};
	int *q = ar;
	int *q1 = &ar[6];
	printf("q=%p\n", q);
	printf("q+1=%p\n", q+1);
	printf("q1-q=%d\n ", q1-q);       // 这里是两个地址的差/sizeof(int)的差，也就是告诉你这两个中间有多少数
	
	// *p++
	while(*p!=-1){
		printf("%d\n", *p++);
	}
	return 0;

}
// 因为char是一个字节，所以p+1就是加一个字节，也就是指向下一个变量
// 因为int是4个字节在32位中，所以q+1就是加4个字节，也就是指向下一个变量
// *(p+n)=ar[n]
