#include <stdio.h>
#include <math.h>
int hieu(int a,int b){
	return a-b;
}
int main(){
	int a;
	int b;
	printf("Nhap 2 so nguyen a va b : ");
	scanf("%d%d",&a,&b);
	int c=hieu(a,b);
	printf("Hieu cua 2 so a va b la : %d",c);
}
