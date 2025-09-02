#include<stdio.h>
#include<string.h>
/*读入数据，并进行预处理(计算出数字位数，并反方向存放)*/
int main()
{
    unsigned char arr1[1000]={0},arr2[1000]={0};
    int len,i,len1,len2,t,j = 0;
    char str[1000];
    /*输入计算位数*/
    scanf("%s",str);
    len1=strlen(str);
    /*反方向存放*/
    for(i=0;i<len1;++i)
    arr1[i]=str[len1-1-i]-'0';
    /*输入计算位数*/
    scanf("%s",str);
    len2=strlen(str);
    /*反方向存放*/
    for(i=0;i<len2;i++)
    arr2[i]=str[len2-1-i]-'0';
    /*判断两个数组那个位数大*/
    len=(len1>len2)?len1:len2;
    /*位数运算判断一位一位加是否大于10*/
    for(i=0; i<len; i++)
    {
        t=arr1[i]+arr2[i]+j;
        arr1[i]=t%10;
        j=t/10;
    }
    /*大于10进位*/
    if(j!=0)
	arr1[len++]=j;
    /*结果*/
    for(i=0;i<len;++i)
        printf("%d",arr1[len-1-i]);
    return 0;
}
