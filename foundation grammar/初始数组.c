// 初始数组
#include <stdio.h>
int main(void)
{
	int x;
	double sum=0;
	int cnt=0;
	int number [100];               // 定义一个变量number,是一个数组,大小是100
	scanf("%d", &x);
	while(x!=-1){
		number [cnt] = x;           // 把x存储在cnt这个单元格里面
		// 调试
		{
			int i;
			printf("%d\t", cnt);
			for(i=0;i<=cnt;i++){
				printf("%d\t", number [i]);
			}
			printf("\n");
		}
		// */
		sum+=x;
		cnt++;
		scanf("%d", &x);
	}
	if(cnt>0){
		printf("%f\n", sum/cnt);
		
		for(int i=0;i<cnt;i++){
			if(number[i]>sum/cnt){                // 如果数组里面的值大于平均值
				printf("%d\n", number[i]);
			}
		}
	}
	return 0;
}
