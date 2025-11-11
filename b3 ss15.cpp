#include <stdio.h>
#include <math.h>
int dao_nguoc(int n){
	int tong=0;
	int s;
	while(n>0){
		s=n%10;
		tong=tong*10+s;
		n=n/10;
	}
	return tong;
}
int main(){
	int n;
	printf("Nhap so nguyen n : ");
	scanf("%d",&n);
	int c=dao_nguoc(n);
	printf("So dao nguoc la : %d",c);
}
