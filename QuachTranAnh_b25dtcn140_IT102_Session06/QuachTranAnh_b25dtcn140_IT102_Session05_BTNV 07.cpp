#include<stdio.h>
int  main(){
	int a,b;
	printf("Int A: ");
	scanf("%d",&a);
	printf("Int B: ");
	scanf("%d",&b);
	while(b!=0){
		int tmp = b;
		b=a%b;
		a = tmp;
	}
	printf("UCLN: %d",a);
	return 0;
}
