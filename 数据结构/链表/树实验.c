#include <limits.h>//各种变量类型的各种属性(比如最大值
#include<ctype.h>//测试和映射字符
#include <string.h>//字符 
#include<stdio.h>//基础 
#include <stdlib.h>//系统函数/rand/system等等 
#include <time.h>//日期和时间头文件
#include <conio.h>//通过按键盘产生的对应操作
#include<math.h>//数学 
#include<windows.h>
#include<pthread.h>//线程
#include <stdbool.h>//进行的布尔运算
#include <assert.h>//控制消息是输出到控制台还是文本文件，甚至是通过网络发出
#include <malloc.h> //线性链表 
#include <commctrl.h>
struct a1
{
      int a,x,y,alls[100];         
      struct a1 *next;
      struct a1 *next2;
      struct a1 *next3;
};
struct a1 *locals;
int main()
{
srand((unsigned)time(NULL));
int seized=0,local[10][10],x,y; 
seized++; 
struct  a1 *vc;
vc=NULL;
struct  a1 *p;
p=(struct a1 *)malloc(sizeof(struct a1));
seized++;  
struct  a1 *p2;
p2=(struct a1 *)malloc(sizeof(struct a1));
seized++; 
struct  a1 *p3;
p3=(struct a1 *)malloc(sizeof(struct a1));
seized++; 
struct  a1 *p4;
p4=(struct a1 *)malloc(sizeof(struct a1));
seized++;  
struct  a1 *p5;
p5=(struct a1 *)malloc(sizeof(struct a1));
seized++; 
struct  a1 *p6;
p6=(struct a1 *)malloc(sizeof(struct a1));
seized++; 
struct  a1 *p7;
p7=(struct a1 *)malloc(sizeof(struct a1));
struct  a1 *all;
all=(struct a1 *)malloc(sizeof(struct a1));
p->next=p2;//双向1 
p->next2=p3;//双向1 
p->next3=all;//双向2
p3->next=p6;//赋空
p3->next2=p7;//赋空 
p2->next=p4;//赋空 
p2->next2=p5;//赋空 
p4->next=NULL;//赋空 
p5->next=NULL;//赋空 
p6->next=NULL;//赋空 
p7->next=NULL;//赋空 
int location(int x1,int y1){
	if(y1-1==0&&x1-1==0){
	return p;
} 
else if(y1-1==1&&x1-1==0){
	return p2;
}  
else if(y1-1==1&&x1-1==1){
	return p3;
} 
else if(y1-1==2&&x1-1==0){
	return p4;
} 
else if(y1-1==2&&x1-1==1){
	return p5;
} 
else if(y1-1==2&&x1-1==2){
	return p6;
} 
else if(y1-1==2&&x1-1==3){
	return p7;
}
else{
return vc;
}
}
for(y=1;y<=3;y++){
	for(x=1;x<=pow(2,y-1);x++){
		printf("%d\t%d:",x,y); 
locals=location(x,y);
if(locals!=NULL){
scanf("%d",&locals->a);
} 		
} 
} 
printf("\n"); 
for(y=1;y<=3;y++){
	for(x=1;x<=y*pow(2,y-1);x++){
locals=location(x,y);
if(locals!=NULL){
printf("%d\t",locals->a);
}
}
}
printf("\n变量大小：%dB",sizeof(struct a1)*seized);
}
