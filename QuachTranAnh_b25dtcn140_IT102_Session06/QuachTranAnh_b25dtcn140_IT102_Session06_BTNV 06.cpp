#include<stdio.h>
#include<stdlib.h>
int main (){
	int a;
	int b;
	int c;
	int d;
	printf("Nhap vao so nguyen thu nhat: ");
	scanf("%d",&a);
	printf("Nhap vao so nguyen thu hai: ");
	scanf("%d",&b);
	do{
		printf("1.Tong hai so\n");
		printf("2.Hieu hai so\n");
		printf("3.Tich hai so\n");
		printf("4.Thuong hai so\n");
		printf("5.Thoat\n");
		printf("6.Lua chon cua ban \n");
		printf("Nhap vao lua chon cua ban: ");
		scanf("%d",&c);
		switch(c){
			case 1:
				d = a+b;
				printf("Tong hai so: %d\n",d);
				break;
			case 2:
				d = a-b;
				printf("Hieu hai so: %d\n",d);
				break;
			case 3:
				d = a*b;
				printf("Tich hai so: %d\n",d);
				break;
			case 4:
				d = a/b;
				printf("Thuong hai so: %d\n",d);
				break;
			case 5:
				exit(0);
			case 6:
				
				printf("Nhap vao lua chon cua ban: \n");
				scanf("%d",&c);
				break;
			default:
				break;
		}
	}while(1);
}
