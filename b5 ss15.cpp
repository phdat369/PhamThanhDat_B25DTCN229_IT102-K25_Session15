#include <stdio.h>
#include <math.h>
int max(int n,int array[]){
	int maxCount=0;
	int so_xuat_hienmax=array[0];
	for(int i=0;i<n;i++){
		int count=0;
		for(int j=0;j<n;j++){
			if(array[i]==array[j]){
				count ++;
			}
		}
		if(count>maxCount){
			maxCount=count;
			so_xuat_hienmax=array[i];
		}
	}
	printf("Phan tu xuat hien nhieu nhat la : %d",so_xuat_hienmax);
	printf("\nSo lan xuat hien la : %d",maxCount);
}
int main(){
	int n;
	int array[n];
	printf("Nhap so phan tu cua mang : ");
	scanf("%d",&n);
	for(int i=0;i<n;i++){
		printf("array[%d]=",i);
		scanf("%d",&array[i]);
	}
	max(n,array);
}
