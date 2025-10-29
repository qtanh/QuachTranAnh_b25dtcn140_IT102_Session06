#include<stdio.h>
int main(){
	int n;
	int i;
	int reverseN=0;
	printf("Enter N: ");
	scanf("%d",&n);
	while(n>0){
		i = n%10;
		reverseN = reverseN*10+i;
		n/=10;
	}
	while (reverseN>0){
		i = reverseN%10;
		printf("%d\t",i);
		reverseN/=10;
	}
	return 0;
}
