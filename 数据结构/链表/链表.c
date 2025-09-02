#include <malloc.h> //线性链表 
#include<stdio.h>//基础 
struct a1
{
      int a,x,y;         
      struct a1 *next;//定义一个指针域尾(一个数据区域尾 
};
int main()
{
struct  a1 *p;//定义p域
p=(struct a1 *)malloc(sizeof(struct a1)); 
struct  a1 *p2;//定义p2域
p2=(struct a1 *)malloc(sizeof(struct a1));
struct  a1 *p3;//定义p3域 
p3=(struct a1 *)malloc(sizeof(struct a1));
p->next=p2;//p指p2 
p2->next=p3;//p2指p3
p3->next=NULL;//p3指null结束 
p->a=1;p->x=1;p->y=1;
p2->a=1;p2->x=1;p2->y=1;
p3->a=1;p3->x=1;p3->y=1;
printf("%d%d%d\n%d%d%d\n%d%d%d\n",p->a,p2->a,p3->a,p->x,p2->x,p3->x,p->y,p2->y,p3->y);
}
