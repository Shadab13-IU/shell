#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<string.h>
#include<sys/types.h>
#include<sys/wait.h>
#include<errno.h>
#include<fcntl.h>
#include<sys/stat.h>
#define FFLAG  (O_WRONLY|O_CREAT|O_TRUNC)
#define FMODE (S_IRUSR|S_IWUSR)
#define MAX_BUFFER 256
#define QUIT_STRING "q";
/*int parseandredirectin(char*);
int parseandredeirectout(char*);
void executecmd(char*);*/

