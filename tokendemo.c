#include<stdio.h>
#include<string.h>
int main(int argc,char* argv[]){
	char str[50];
	printf("Enter a string");
	gets(str);
	char* s;
	char delim[50]=" ";
	s=strtok(str," ");
	while(s!=NULL){
		printf("%s\n",s);
		s=strtok(NULL," ");
	}
	return 0;
}
