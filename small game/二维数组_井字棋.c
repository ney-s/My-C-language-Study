#include <stdio.h>

int main(void)
{
	const int size = 3;
	int board[size][size];
	int i,j;
	int num0fX;
	int num0fO;
	int result = -1;               // -1:nobody win,1:X win,0:O win
	
	// 读入矩阵
	for(i=0;i<size;i++){
		for(j=0;j<size;j++){
			scanf("%d", &board[i][j]);
		}
	}
	
	// 检查行
	for(i=0;i<size && result == -1;i++){
		num0fO = num0fX = 0;
		for(j=0;j<size;j++){
			if(board[i][j]==1){
				num0fX ++;
			}else{
				num0fO ++;
			}
		}
		if(num0fO == size){
			result = 0;
		}else if(num0fX == size){
			result = 1;
		}
	}
	
	// 检查列
	for(j=0;j<size && result == -1;j++){
		num0fO = num0fX =0;
		for(i=0;i<size;i++){
			if(board[i][j]==1){
				num0fX ++;
			}else{
				num0fO ++;
			}
		}
		if(num0fO == size){
			result = 0;
		}else if(num0fX == size){
			result = 1;
		}
	}
	
	// 检查对角线
	if(result == -1){
		num0fO = num0fX = 0;
	}
	for(i=0;i<size;i++){
		if(board[i][i] == 1){
			num0fX ++;
		}else{
			num0fO ++;
		}
	}
	if(num0fO == size){
		result = 0;
	}else if(num0fX == size){
		result = 1;
	}
	num0fO = num0fX =0;
	for(i=0;i<size;i++){
		if(board[i][size-i-1] == 1){
			num0fX ++;
		}else{
			num0fO ++;
		}
	}
	
	// 输出结果
	if(result == 1){
		printf("X win");
	}else if(result == 0){
		printf("O xin");
	}else{
		printf("Nobody Win");
	}
	return 0;
}
