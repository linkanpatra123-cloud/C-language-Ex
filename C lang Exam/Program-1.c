#include<stdio.h>

int main(){
	int i;
	
	printf("Enter Your Number => ");
	scanf("%d",&i);
	
	if(i > 0){
		printf("Your number is positeve");
	}
	else if(i < 0){
		printf("Your number is nagative");
	}
	else{
		printf("Your number is 0");
	}
	return 0;
}

//output
//Enter Your Number => 10
//Your number is positeve

//Enter Your Number => -2
//Your number is nagative

//Enter Your Number => 0
//Your number is 0