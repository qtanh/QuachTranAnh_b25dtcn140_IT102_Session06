#include<stdio.h>
#include<stdlib.h>
int main (){
	int a ;
	int b ;
	int c;
	int d;
	int e ;
	do{
		printf("1.Nhap ba so\n");
		printf("2.Tong ba so\n");
		printf("3.Trung binh cong ba so\n");
		printf("4.Tim va in so nho nhat trong ba so\n");
		printf("5.Tim va in so lon nhat trong ba so\n");
		printf("6.Thoat\n");
		printf("Nhap vao lua chon cua ban: ");
		scanf("%d",&c);
		
		switch(c){				
			case 1:
				printf("Nhap vao so nguyen thu nhat: ");
				scanf("%d",&a);
				printf("Nhap vao so nguyen thu hai: ");
				scanf("%d",&b);
				printf("Nhap vao so nguyen thu ba: ");
				scanf("%d",&e);
				
            break;
				break;
			case 2:
				d = a+b+e;
				printf("Tong hai so: %d\n",d);
				break;
			case 3:
				d = (a+b+e)/3;
				printf("Tich hai so: %d\n",d);
				break;
			case 4:
				if(a<b&&b<c){
					printf("So nho nhat trong ba so la: %d\n",a);
				}else if(a<c&&c<b){
					printf("So nho nhat trong ba so la: %d\n",a);
				}else if(b<a&&a<c){
					printf("So nho nhat trong ba so la: %d\n",b);
				}else if(b<c&&c<a){
					printf("So nho nhat trong ba so la: %d\n",b);
				}else if(c<b&&b<a){
					printf("So nho nhat trong ba so la: %d\n",c);
				}else {
					printf("So nho nhat trong ba so la: %d\n",c);
				}
				break;
			
			case 5:
				if(c<b&&b<a){
					printf("So lon nhat trong ba so la: %d\n",a);
				}else if(b<c&&c<a){
					printf("So lon nhat trong ba so la: %d\n",a);
				}else if(c<a&&a<b){
					printf("So lon nhat trong ba so la: %d\n",b);
				}else if(a<c&&c<b){
					printf("So lon nhat trong ba so la: %d\n",b);
				}else if(a<b&&b<c){
					printf("So lon nhat trong ba so la: %d\n",c);
				}else {
					printf("So lon nhat trong ba so la: %d\n",c);
				}
				break;
			case 6:
				exit(0);
			default:
				break;
		}
	}while(1);
}
