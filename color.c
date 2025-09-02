#include <string.h>
#include<stdio.h>
#include <stdlib.h>
#include <time.h>
#include <conio.h>
#include<math.h>
#include<windows.h>



int main()
{
	int x=1,y=1;
	//定义句柄类型的变量
	HANDLE hOut = NULL;
	//获取标准输出句柄  
	hOut = GetStdHandle(STD_OUTPUT_HANDLE);
	while(y<256){
		SetConsoleTextAttribute(hOut, x);
	printf("%d",y);
x++;
y++;
SetConsoleTextAttribute(hOut, 0);
printf("   ");
	};
 
	CloseHandle(hOut);

	system("pause");
	return 0;
}





