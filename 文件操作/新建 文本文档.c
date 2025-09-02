
#include<stdio.h>//基础 

int main(){
	FILE *a;
	char b[100];
	a=fopen("1.txt","r+");//指针打开文件（读取方式 
	fread(&b,2*5,1,a);//读取文件2*5个字内容，第三个数是元素的个数，每个元素的大小为 size 字节（一个字不是字节
	puts(b);
	gets(b);
		rewind(a);//重置指针
	a=fopen("1.txt","w+");//指针打开文件方式换成写 
		rewind(a);//重置指针
	fwrite(&b,2*5,1,a);//内容写入文件写入2*5个字，第三个数是元素的个数，每个元素的大小为 size 字节（一个字不是字节
	a=fopen("1.txt","r+");
	fread(&b,2*5,1,a);
	puts(b);
	rewind(a);//重置指针
	fseek(a,20,0);//0:SEEK_SET:指针移到离文件头20个字节处,1:SEEK_CUR：将文件位置指针移到离当前位置20个字节处2:SEEK_END：将文件位置指针向前移到离文件尾20个字节处
	gets(b);
	a=fopen("1.txt","w+");
	fwrite(&b,2*5,1,a);
	rewind(a);//重置指针
	a=fopen("1.txt","r+");
	fread(&b,2*20,1,a);
	puts(b);
	fclose(a);//指针关上文件 
} 
