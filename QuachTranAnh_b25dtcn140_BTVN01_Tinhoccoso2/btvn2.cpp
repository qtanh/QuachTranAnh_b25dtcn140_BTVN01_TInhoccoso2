#include<stdio.h>
int main(){
	int x,y;
	printf("Nhap X: ");
	scanf("%d",&x);
	printf("Nhap Y: ");
	scanf("%d",&y);
	printf("Tong: %d\n",x+y);
	printf("Hieu: %d\n",x-y);
	printf("Tich: %d\n",x*y);
	printf("Thuong: %d\n",x/y);
	printf("Chia lay du %.2f\n",x%y);
	if (x>y){
		printf("X>Y");
	}else if(x<y){
		printf("X<Y");
	}else{
		printf("X=Y");
	}
}
