#include <malloc.h> //线性链表 
#include<stdio.h>//基础 
struct a1
{
      int a,x,y;         
      struct a1 *next;//定义一个指针域尾1(一个数据区域尾 
      struct a1 *next2;//定义一个指针域尾2(一个数据区域尾2
};
struct a1 *head;//自定义指针头 
int main()
{
struct a1 *locals;//自定义指针头 
int seized=0,local[10][10],x,y; 
printf("%d %d",locals,head); 
while(locals!=NULL){
struct  a1 *p;
p=(struct a1 *)malloc(sizeof(struct a1));  
locals=locals->next;
printf("%d %p",locals->a,&locals->a); 
printf("变量大小：%dB",sizeof(struct a1)*seized);	
}
}
