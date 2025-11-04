#include<stdio.h>
int main(){
	int a,b;
	printf("Nhap A; ");
	scanf("%d",&a);
	printf("Nhap B: ");
	scanf("%d",&b);
	if(a>0&&b>0){
		printf("a va b lon hon 0");
	}else{
		printf("a va b khong lon hon 0");
	}
	if (a%2==0||b%2==0){
		printf("a hoc b la so chan ");
	}else{
		printf("a hoac b khong la so chan")
	}
	return 0;
}
