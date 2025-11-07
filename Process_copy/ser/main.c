#include <process_copy.h>

int main(int argc,char ** argv){
	int pronum;
	if(argv[3]==0) pronum=5;
	else pronum=atoi(argv[3]);
	int judge=process_check(argv[1],pronum,argc);
	if(judge==0){
	printf("check fail\n");
	return 0;
	}
	int blocksize=process_cur(argv[1],pronum);
	process_create(argv[1],argv[2],pronum,blocksize);
	return 0;
}
