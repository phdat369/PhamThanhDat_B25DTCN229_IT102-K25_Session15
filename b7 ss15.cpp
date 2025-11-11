#include <stdio.h>
#include <math.h>
void tim_kiem(int n,int array[],int x){
	int low=0;
	int high=n-1;
	int count=0;
	int mid;
	while(low<=high){
		mid=(low+high)/2;
		if(array[mid]==x){
			count++;
			break;
		}
		else{
			if(array[mid]<x){
				low=mid+1;
			}
			else{
				high=mid-1;
			}
		}
	}
	if(count>0){
		printf("%d",x);
	}
	else{
		printf("-1");
	}
}
int main(){
	int n;
	int x;
	printf("Nhap so phan tu cua mang : ");
	scanf("%d",&n);
	int array[100];
	for(int i=0;i<n;i++){
		printf("array[%d]=",i);
		scanf("%d",&array[i]);
	}
	printf("Nhap so phan tu can tim : ");
	scanf("%d",&x);
	tim_kiem(n,array,x);
}
