#include <stdio.h>
#include <string.h>
#define MAX 200

void inputString(char str[]) {
	printf("Nhap vao chuoi: ");
	fgets(str, MAX, stdin);
	str[strcspn(str,"\n")] ='\0';
}

int isPalindrome(char str[]) {
	if(strlen(str) < 1){
		return 0;
	}
	int n=strlen(str);
	for(int i=0; i<n/2; i++){
		if(str[i]!=str[n-1-i]){
			return 0;
		}
	}
	return 1;
}
int main(){
	char myString[MAX];
	inputString(myString);
	
	if(isPalindrome(myString)) {
		printf("%s la palindrome", myString);
	}else{
		printf("%s ko la palindrome", myString);
	}
	
	return 0;
}

