#include<stdio.h>
int main(){
	int a;
	int b;
	long long  c; 
	
	printf("Nhap so nguyen thu nhat: ");
	scanf("%d",&a);
	printf("Nhap vao so nguyen thu hai: ");
	scanf("%d",&b);
	int tmp_a = a;
	int tmp_b=b;
	while(tmp_b!=0){
		int tmp = tmp_b;
		tmp_b=tmp_a%tmp_b;
		tmp_a = tmp;
	}
	c = (a*b)/tmp_a;
	printf("BCLN: %lld",c);
}
