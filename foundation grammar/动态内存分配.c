#include <stdio.h>
#include <stdlib.h>

int main(void)
{
	int number;
	int *a;
	printf("请输入数量");
	scanf("%d", &number);
	a=(int*)malloc(number*sizeof(int));
	for(int i=0; i<number;i++){
		scanf("%d", &a[i]);
	}
	for(int i=number-1;i>=0;i--){
		printf("%d", a[i]);
	}
	free(a);
	
	// 你的系统能给你申请多少空间呢
	void *p;
	int cnt = 0;
	while((p=malloc(100*1024*1024))){
		cnt++;
	}
	printf("分配了%d00MB的空间\n", cnt);
	
	return 0;
}

// malloc申请的空间大小是以字节为单位
// 返回的结果是vodi*，需要类型转换为自己需要的类型
