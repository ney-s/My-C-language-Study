// 枚举
// 常量符号化：用符号而不是具体的数字来表示程序中的数字
// 枚举：一种用户定义的数据类型，他用关键字enum
// 例子：enum 枚举类型名字{name0, name1, ....., nameN};
// 枚举量可以作为值
// 枚举类型可以跟enum作为类型
// 但是实际上在C语言内部还是以整数int类型作为内部计算和外部输入输出
// 声明枚举量的时候可以指定值
// 例：enum COLOR{RED=1,BLUE=2,YELLOW=5};
// 书上例子P409
#include <stdio.h>
#include <string.h>      // 提供strcmp 和 strchr函数原型
#include <stdbool.h>     // 提供C99特性

char * s_gets(char * st, int n);

enum spectrum {red, orange, yellow, green, blue, violet};
const char * colors [] = {"red", "orange", "yellow", "green", "blue", "violet"};
#define LEN 30

int main(void)
{
	char choice[LEN];
	enum spectrum color;
	bool color_is_found = false;
	puts("Enter a color (empty line to quit):");
	while(s_gets(choice, LEN)!=NULL && choice[0]!='\0'){
		for(color = red;color <=violet;color++){
			if(strcmp(choice, colors[color])==0){
				color_is_found = true;
				break;
			}
		}
		if(color_is_found)
			switch(color)
		{
			case red: puts("Roses are red");
				break;
			case orange: puts("Poppies are orange");
				break;
			case yellow: puts("Sunflowers are yellow");
				break;
			case green: puts("Grass are green");
				break;
			case blue: puts("Bluebells are blue");
				break;
			case violet: puts("Violets are violet");
				break;
		}
		else
			printf("I don't know about the color %s.\n", choice);
		color_is_found = false;
		puts("Next color,please(empty line to quit):");
	}
	puts("Goodbye!");
	
	return 0;
}

char * s_gets(char * st, int n)
{
	char * ret_val;
	char * find;
	ret_val = fgets(st, n, stdin);
	if(ret_val){
		find = strchr(st, '\n');        // 查找换行符
		if(find)                        // 如果地址不是NULL
			*find = '\0';               // 在此处放置一个空字符
		else
			while(getchar()!= '\n')
				continue;               // 清理输入行
	}
	return ret_val;
}
