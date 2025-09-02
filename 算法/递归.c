#include <stdio.h>

int main(){
    int a[20],i=0;  // 素数的个数
for(i=1;i<=20;i++){
	if(i==1||i==2){
		a[i-1]=1;
	}
	else{
	a[i-1]=a[i-2]+a[i-3];	
	}
}
for(i=0;i<20;i++){
printf("%d\t",a[i]);
}
    return 0;
}
