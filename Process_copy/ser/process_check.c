#include <process_copy.h>

int process_check(char* srcfile,int pronum,int argc){
	if((access(srcfile,F_OK))!=0) return 0;
	if(pronum<5||pronum>100) return 0;
	if(argc<3) return 0;
	return 1;
}
