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
int person=0;
typedef struct student{//将结构体定义方式设为student 
	int score;
	char name[100],no[100];
	struct student *next;//设定节点下一个的指针渠道 
}list; 
list *head;//定义头指针 
int start(){
	int n=0;
	printf("\n\n1.查询 2.排列 3.插入 4.删除 5.最值 6.平均分 7.退出:");
	scanf("%d",&n);
	system("cls");
	switch(n)
	{
	case 1:
	{
	int op1=0;
	printf("1.all 2.which one:",op1);
	scanf("%d",&op1); 
	if(op1==1){
		see(1);
	}
	else if(op1==2){
		see(2);
	}
	else{
	printf("\nunkown\n");	
	} 
	break;
	}
		
	case 2:
	{
	int op3=0;
	printf("1.up 2.down:",op3);
	scanf("%d",&op3); 
	if(op3==1){
		listing(1);
	}
	else if(op3==2){
		listing(2);
	}
	else{
	printf("\nunkown\n");	
	}
	break;
	}
	
	case 3:
	{
	int op=0;
	printf("which one:");
	scanf("%d",&op);
		if(op>person){
		printf("\nunkown\n");
	}
	else{
	input(op);	
	} 
	break;
	}
	
	case 4:
	{
	int op2=0;
	printf("which one:");
	scanf("%d",&op2);
	if(op2>person){
		printf("\nunkown\n");
	}
	else{
	delet(op2);	
	} 
	break;
	}
	
	case 5:
	{
	break;
	}
	
	case 6:
	{
	break;
	}
	
	case 7:
	{
	break;
	}
	}
	start();
}

int listing(int op){//排列 
	list *h,*h2,*h3,*h4;
	int i=0;
if(op==1){
while(h->next!=NULL){
	h2=h->next;
	for(h=h2;h->next!=NULL;h->next){
	h3=h->next;
	if(h->score>h3->score){
	h4=h;
	h=h3;
	h3=h4;
	}
	}
	}	
}
else if(op==2){
	
}
see(1);
}

int creat(int n,int a[1000]){//初始创建 
	int i=0;
	list *node,*h;
	head=(struct student*)malloc(sizeof(struct student)); 
	h=head; //初始游历指针位置 
	h->next=node;//初始游历指针指向下一个位置 
	for(i=0;i<n;i++){
	node=(struct student*)malloc(sizeof(struct student));//创建新节点分配内存空间 
	printf("No.%d\n",i+1);	
	printf("name:");
	scanf("%s",&node->name);
	printf("No.:");
	scanf("%s",&node->no);
	printf("score:");
	scanf("%d",&node->score);
	printf("----------------------------------------------------------------------------\n",i+1);
	printf("\n size:%d\n name:%s \t local:%p\n No:%s \t local:%p\n score:%d \t local:%p\n local:head:%p node:%p end:%p %p\n\n",sizeof(struct student),node->name,&node->name,node->no,&node->no,node->score,&node->score,head,node,h,&h->next);
	printf("----------------------------------------------------------------------------\n"); 
	node->score=a[i];
	h->next=node;//设定游历指针指向下一个位置是节点 
	h=h->next;//设定游历指针指向下一个节点 	
	}
	h->next=NULL;//设定链表的末尾 
	system("cls");
}

int input(int which){//插入 
	person++;
	int i=0;
	list *h,*h2,*node;
	h=head;//初始游历指针位置 
	for(i=0;i<which-1;i++)//寻找指定位置 
	{
	h=h->next;
}	
node=(struct student*)malloc(sizeof(struct student));//创建新节点分配内存空间 
h2=h->next;//保留游历指针指向下一个节点的位置 
h->next=node;//设定游历指针指向下一个位置是新节点 
printf("No.%d\n",i+1);	
	printf("name:");
	scanf("%s",&node->name);
	printf("No.:");
	scanf("%s",&node->no);
	printf("score:");
	scanf("%d",&node->score);
	printf("----------------------------------------------------------------------------\n",i+1);
	printf("\n size:%d\n name:%s \t local:%p\n No:%s \t local:%p\n score:%d \t local:%p\n local:head:%p node:%p end:%p %p\n\n",sizeof(struct student),node->name,&node->name,node->no,&node->no,node->score,&node->score,head,node,h,&h->next);
	printf("----------------------------------------------------------------------------\n"); 
	node->next=h2;//将新节点指向原来下一个节点的位置 
}

int delet(int which){
	person--;
	int i=0;
	list *h,*h2;
	h=head;//初始游历指针位置 
	for(i=0;i<which-1;i++)//寻找指定位置 
	{
	h=h->next;
}
	h2=h->next;//将h2的指向设为目标节点 （保留位置 
	h->next=h2->next;//h->next=h->next->next,断开目标节点和链表的关系 
	free(h2);//删了目标节点 
	see(1);
	start();
}

int see(int op){
list *h;
	h=head;
	int i=0,size,i2;
	if(op==1)
	{
		printf("--------------------------------------LIST--------------------------------------\n");
	while(h->next!=NULL){
	i++;
	h=h->next;
	printf("--------------------------------------%d--------------------------------------\n",i);	
	printf("\n size:%d\n name:%s \t local:%p\n No:%s \t local:%p\n score:%d \t local:%p\n local:head:%p node:%p end:%p\n",sizeof(struct student),h->name,&h->name,h->no,&h->no,h->score,&h->score,head,h,&h->next);
	sized(i);
	printf("\n");
	}
	printf("\n\n--------------------------------------END--------------------------------------\n");	
	}
	else if(op==2)
	{
	int op1=0;
	printf("\nwhich one:");
	scanf("%d",&op1);
	for(i=0;i<op1-1;i++){
	h=h->next;
	if(h->next==NULL){
	printf("\nunkown\n");
	start();	
	break;	
	}	
	}
	h=h->next; 
	printf("--------------------------------------start--------------------------------------\n");
	printf("\n size:%d \n name:%s \t local:%p\n No:%s \t local:%p\n score:%d \t local:%p\n local:head:%p node:%p end:%p\n",sizeof(struct student),h->name,&h->name,h->no,&h->no,h->score,&h->score,head,h,&h->next);
	printf("\n");
	printf("\n\n--------------------------------------END--------------------------------------\n");	
	}
	start();
}

int sized(int i){
	int size,i2;
	size=sizeof(struct student)*i;
	for(i2=0;size>1000;size/=1000){
		i2++;
	}
	if(i2==0){
	printf("SIZE:%dB",size);	
	}
	else if(i2==1){
	printf("SIZE:%dKB",size);	
	}
		else if(i2==2){
	printf("SIZE:%d MB",size);	
	}
		else if(i2==3){
	printf("SIZE:%d GB",size);	
	}	
			else if(i2==4){
	printf("SIZE:%d TB",size);	
	}
}

int main(){
	int n,i,a[1000];
	printf("how many person:");
	scanf("%d",&n);
	system("cls");
	person=n;
	creat(n,a);
	see(1);
	return 0;
} 
