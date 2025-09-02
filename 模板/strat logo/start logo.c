#include <string.h>
#include<stdio.h>
#include <stdlib.h>
#include <time.h>
#include <conio.h>
#include<math.h>
#include<windows.h>
#include<pthread.h> //线程
#include <stdbool.h>
#include <assert.h>
#include <malloc.h> //线性链表 
#include <commctrl.h>

//开始复制 
char name[1000];
int cursorposition(int x,int y); 
int cursorposition(int x,int y){
HANDLE ConsoleHandle = GetStdHandle(STD_OUTPUT_HANDLE);//获取控制台缓冲区句柄
COORD a;//定义光标位置
a.X = x; //第3行
a.Y = y; //第3列
SetConsoleCursorPosition(ConsoleHandle, a);//设置光标位置	
}

//台词定位和延时 
int words(int local,int daley);
int words(int local,int daley){
int i=0;
char word[100][100]={
"this game is made by TG-STUDIO in 2022!",
"so plaese enjoy!",
"please tip your name,new friend!:",
"thank you!",
};
while(word[local-1][i]!='\0'){
	Sleep(daley);
	i++;
	printf("%c",word[local-1][i-1]);
}
}

//延时
int delay(int t);
int delay(int t){
	int i;
	for(i=0;i<t;i++){
	Sleep(10);
	}
}

int startlogo();
int startlogo(){
		HANDLE hOut = NULL;
hOut = GetStdHandle(STD_OUTPUT_HANDLE);
int x=0,y=0,i=0,z=0;
system("title game");//窗口名
system("mode con cols=100 lines=50");
CONSOLE_CURSOR_INFO cursor_info = {1,0};//第二个值为0表示隐藏光标
SetConsoleCursorInfo(GetStdHandle(STD_OUTPUT_HANDLE), &cursor_info);
srand((unsigned)time(NULL));
for(i=0;i<15000;i++){
x = rand() % 50 + 25;
y = rand() % 14 + 10;
cursorposition(x,y);
SetConsoleTextAttribute(hOut, 2);//数字是颜色种类
z = rand() % 2 + 1;
if(z==1){
printf("\b0\b");	
}
else if(z==2){
printf("\b1\b");	
}
SetCursorPos(0,0);	
}
for(i=0;i<15000;i++){
x = rand() % 50 + 25;
y = rand() % 14 + 10;
cursorposition(x,y);
SetConsoleTextAttribute(hOut, 7);//数字是颜色种类 
printf("\b#\b");
SetCursorPos(0,0);	
}
delay(50);
system("cls");
system("color 09");
//logo
int color1=153,color2=17,color3=145;
cursorposition(25,10);
SetConsoleTextAttribute(hOut, 17);//数字是颜色种类 
for(i=0;i<50;i++){
printf("#");	
}
cursorposition(25,11);//光标定位 
printf("##");
SetConsoleTextAttribute(hOut, color1);//数字是颜色种类 
printf("                                              ");
SetConsoleTextAttribute(hOut, color2);//数字是颜色种类 
printf("##");
cursorposition(25,12);
printf("##");
SetConsoleTextAttribute(hOut, color1);//数字是颜色种类 
printf("                                              ");
SetConsoleTextAttribute(hOut, color2);//数字是颜色种类 
printf("##");
cursorposition(25,13);
printf("##");
SetConsoleTextAttribute(hOut, color1);//数字是颜色种类 
printf("         ");
SetConsoleTextAttribute(hOut, color2);//数字是颜色种类 
printf("##########");
SetConsoleTextAttribute(hOut, color1);//数字是颜色种类
printf("          ");
SetConsoleTextAttribute(hOut, color2);//数字是颜色种类
printf("########");
SetConsoleTextAttribute(hOut, color1);//数字是颜色种类
printf("         ");
SetConsoleTextAttribute(hOut, color2);//数字是颜色种类
printf("##");
cursorposition(25,14);
printf("##");
SetConsoleTextAttribute(hOut, color1);//数字是颜色种类
printf("             ");
SetConsoleTextAttribute(hOut, color2);//数字是颜色种类
printf("##");
SetConsoleTextAttribute(hOut, color1);//数字是颜色种类
printf("            ");
SetConsoleTextAttribute(hOut, color2);//数字是颜色种类
printf("##");
SetConsoleTextAttribute(hOut, color1);//数字是颜色种类
printf("       ");
SetConsoleTextAttribute(hOut, color2);//数字是颜色种类
printf("##");
SetConsoleTextAttribute(hOut, color1);//数字是颜色种类
printf("        ");
SetConsoleTextAttribute(hOut, color2);//数字是颜色种类
printf("##");
cursorposition(25,15);
SetConsoleTextAttribute(hOut, color2);//数字是颜色种类
printf("##");
SetConsoleTextAttribute(hOut, color1);//数字是颜色种类
printf("             ");
SetConsoleTextAttribute(hOut, color2);//数字是颜色种类
printf("##");
SetConsoleTextAttribute(hOut, color1);//数字是颜色种类
printf("            ");
SetConsoleTextAttribute(hOut, color2);//数字是颜色种类
printf("##");
SetConsoleTextAttribute(hOut, color1);//数字是颜色种类
printf("                 ");
SetConsoleTextAttribute(hOut, color2);//数字是颜色种类
printf("##");
cursorposition(25,16);
printf("##");
SetConsoleTextAttribute(hOut, color1);//数字是颜色种类
printf("             ");
SetConsoleTextAttribute(hOut, color2);//数字是颜色种类
printf("##");
SetConsoleTextAttribute(hOut, color1);//数字是颜色种类
printf("    ");
SetConsoleTextAttribute(hOut, color3);//数字是颜色种类
printf("STUDIO");
SetConsoleTextAttribute(hOut, color1);//数字是颜色种类
printf("  ");
SetConsoleTextAttribute(hOut, color2);//数字是颜色种类
printf("##");
SetConsoleTextAttribute(hOut, color1);//数字是颜色种类
printf("                 ");
SetConsoleTextAttribute(hOut, color2);//数字是颜色种类
printf("##");
cursorposition(25,17);
printf("##");
SetConsoleTextAttribute(hOut, color1);//数字是颜色种类
printf("             ");
SetConsoleTextAttribute(hOut, color2);//数字是颜色种类
printf("##");
SetConsoleTextAttribute(hOut, color1);//数字是颜色种类
printf("     ");
SetConsoleTextAttribute(hOut, color3);//数字是颜色种类
printf("2022");
SetConsoleTextAttribute(hOut, color1);//数字是颜色种类
printf("   ");
SetConsoleTextAttribute(hOut, color2);//数字是颜色种类
printf("##");
SetConsoleTextAttribute(hOut, color1);//数字是颜色种类
printf("                 ");
SetConsoleTextAttribute(hOut, color2);//数字是颜色种类
printf("##");
cursorposition(25,18);
printf("##");
SetConsoleTextAttribute(hOut, color1);//数字是颜色种类
printf("             ");
SetConsoleTextAttribute(hOut, color2);//数字是颜色种类
printf("##");
SetConsoleTextAttribute(hOut, color1);//数字是颜色种类
printf("            ");
SetConsoleTextAttribute(hOut, color2);//数字是颜色种类
printf("##");
SetConsoleTextAttribute(hOut, color1);//数字是颜色种类
printf("    ");
SetConsoleTextAttribute(hOut, color2);//数字是颜色种类
printf("######");
SetConsoleTextAttribute(hOut, color1);//数字是颜色种类
printf("       ");
SetConsoleTextAttribute(hOut, color2);//数字是颜色种类
printf("##");
cursorposition(25,19);
SetConsoleTextAttribute(hOut, color2);//数字是颜色种类
printf("##");
SetConsoleTextAttribute(hOut, color1);//数字是颜色种类
printf("             ");
SetConsoleTextAttribute(hOut, color2);//数字是颜色种类
printf("##");
SetConsoleTextAttribute(hOut, color1);//数字是颜色种类
printf("            ");
SetConsoleTextAttribute(hOut, color2);//数字是颜色种类
printf("##");
SetConsoleTextAttribute(hOut, color1);//数字是颜色种类
printf("      ");
SetConsoleTextAttribute(hOut, color2);//数字是颜色种类
printf("##");
SetConsoleTextAttribute(hOut, color1);//数字是颜色种类
printf("         ");
SetConsoleTextAttribute(hOut, color2);//数字是颜色种类
printf("##");
cursorposition(25,20);
SetConsoleTextAttribute(hOut, color2);//数字是颜色种类
printf("##");
SetConsoleTextAttribute(hOut, color1);//数字是颜色种类
printf("             ");
SetConsoleTextAttribute(hOut, color2);//数字是颜色种类
printf("##");
SetConsoleTextAttribute(hOut, color1);//数字是颜色种类
printf("              ");
SetConsoleTextAttribute(hOut, color2);//数字是颜色种类
printf("#########");
SetConsoleTextAttribute(hOut, color1);//数字是颜色种类
printf("        ");
SetConsoleTextAttribute(hOut, color2);//数字是颜色种类
printf("##");
cursorposition(25,21);
SetConsoleTextAttribute(hOut, color2);//数字是颜色种类 
printf("##");
SetConsoleTextAttribute(hOut, color1);//数字是颜色种类 
printf("                                              ");
SetConsoleTextAttribute(hOut, color2);//数字是颜色种类 
printf("##");
cursorposition(25,22);
SetConsoleTextAttribute(hOut, color2);//数字是颜色种类 
printf("##");
SetConsoleTextAttribute(hOut, color1);//数字是颜色种类 
printf("                                              ");
SetConsoleTextAttribute(hOut, color2);//数字是颜色种类 
printf("##");
cursorposition(25,23);
for(i=0;i<50;i++){
printf("#");	
}
SetConsoleTextAttribute(hOut, 9);//数字是颜色种类 
delay(100);
cursorposition(30,25);
words(1,20); 

delay(100);
cursorposition(40,26);
words(2,20);

delay(300);
for(i=0;i<20000;i++){
x = rand() % 75 + 25;
y = rand() % 27 + 10;
cursorposition(x,y);
printf("\b \b");	
}
system("cls");
delay(100);
names();
startanime();
}
//获取player名称 
int names();
int names(){
int i2=0,w=0;
char a;
system("color 07");
FILE *fp;
fp=fopen("name.dat","rb+");
a=fgetc(fp);
	while(a!=EOF)
	{
		a=fgetc(fp);
		w++;
	}
fclose(fp);
if(w==0) 
{
FILE *fp;
fp = fopen("name.dat", "ab+");
words(3,20);
gets(name);
while(name[i2]!='\0'){
	fputc(name[i2],fp);
	i2++;
}
words(4,20);
puts(name);
fclose(fp);
Sleep(1000);
}	
}
//开始动画
int startanime();
int startanime(){
HANDLE hOut = NULL;
hOut = GetStdHandle(STD_OUTPUT_HANDLE);
int i=0,y=0,x=0,z=0,i1=0,i2=0;
for(i=0;i<50000;i++){
x = rand() % 100 + 0;
y = rand() % 50 + 0;
cursorposition(x,y);
SetConsoleTextAttribute(hOut, 2);//数字是颜色种类
z = rand() % 2 + 1;
if(z==1){
printf("\b0\b");	
}
else if(z==2){
printf("\b1\b");	
}
SetCursorPos(0,0);	
}
SetConsoleTextAttribute(hOut, 2);//数字是颜色种类 
system("cls");
for(i=3;i>0;i--){
cursorposition(0,0);
for(i1=0;i1<50;i1++){
	for(i2=0;i2<100;i2++){
	printf("%d",i);	
}
printf("\n");
}
Sleep(1000);
system("cls");
}
system("color f7");
Sleep(100); 
system("color 07");
mane(); 
} 
//主页面 
int mane(); 
int mane(){
	system("cls");
	system("pause");
} 
//结束复制 
int main(){
	startlogo();
	return 0;
} 
