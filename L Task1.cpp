#include<stdio.h>
int main(){
	long num,a=0,place=1;
	scanf("%d",&num);
	while(num){
		if(num%10){
	a+=(num%10)*place;
	place*=10;}
	    num/=10;
	}
	printf("%ld",a);
}
