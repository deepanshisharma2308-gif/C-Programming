#include <stdio.h>
int main(){
	long long n1, n2, greater, smaller, i, j, common_multiple, found=0;
	printf("LCM (Lowest Common Multiple) Calculator");
	printf("\nEnter first number: ");
	scanf("%lld", &n1);
	printf("Enter second number: ");
	scanf("%lld", &n2);
	if(n1<0){
		n1=-n1;
	}
	if(n2<0){
		n2=-n2;
	}
	if(n1>n2){
		greater=n1;
		smaller=n2;
		common_multiple= n1;
	}else{
		greater =n2;
		smaller=n1;
		common_multiple=n2;
	}
	for(i=1; i<=greater*smaller && found==0;i++){
		for(j=1; j<=smaller*greater;j++){
			if(greater*i==smaller*j){
				common_multiple= greater*i;
				found=1;
				break;
			}
		}
	}
	if(n1==0 &&n2==0){
		printf("LCM is not defined for 0 and 0.");
	}else if(n1==0 ||n2==0){
		printf("LCM= 0");
	}else{
	printf("LCM= %lld", common_multiple);	
	}
	return 0;
}
