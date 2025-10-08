#include<stdio.h>
#include<stdlib.h>
#include<sys/stat.h>
#include<unistd.h>
int main(int argc,char**argv){
struct stat filestat;
if(argc<2){
printf("No file name passed\n");
return 1;
}
if(stat(argv[1],&filestat)==-1){
perror("stat");
return 1;
}
if(S_ISREG(filestat.st_mode)){
printf("%s is a regular file\n",argv[1]);
}else if(S_ISDIR(filestat.st_mode)){
printf("%s is a directory\n",argv[1]);
}else if(S_ISCHR(filestat.st_mode)){
printf("%s is a character device\n",argv[1]);
}else if(S_ISBLK(filestat.st_mode)){
printf("%s is a block device\n",argv[1]);
}else if(S_ISFIFO(filestat.st_mode)){
printf("%s is a named pipe\n",argv[1]);
}else if(S_ISLNK(filestat.st_mode)){
printf("%s is a symbolic link\n",argv[1]);
}else if(S_ISSOCK(filestat.st_mode)){
printf("%s is a socket\n",argv[1]);
}else{
printf("%s is of unknown type\n",argv[1]);
}
return 0;
}