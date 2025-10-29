#include<stdio.h>
int main() {
	int a;
	int b;
	int c; 
	printf("Bang cuu chuong: ");
	
	scanf("%d",&b);

	while(a<=10) {
		printf("Nhap so nguyen duong tu 1 den 10: ");
		scanf("%d",&a);
		if (a>10) {
			printf("Loi, nhap lai du lieu");

		} else {
			c = a*b;
			
			printf("%d\t*\t%d\t=\t%d\t",a,b,c);
		}
	}

}
