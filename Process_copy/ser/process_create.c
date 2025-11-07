#include <process_copy.h>

int process_create(char* srcfile,char* destfile,int pronum,int blocksize){ 
	char size[1024];
	sprintf(size,"%d",blocksize);
	pid_t pid;
	int i;
	for(i=0;i<pronum;i++){
	pid=fork();
	if(pid==0) break;
	}
	if(pid>0){
	process_wait();
	}else if(pid==0){
	int offset=i*blocksize;
	char Offset[1024];
	sprintf(Offset,"%d",offset);
	execl("/home/colin/20241019/program/Process_copy/mod/copy","copy",srcfile,destfile,Offset,size,NULL);
	printf("pid:%d execl fail",getpid());
	exit(0);
	}else{
	exit(-1);
	}
	return 1;
}
