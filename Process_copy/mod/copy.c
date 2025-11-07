#include <process_copy.h>

int main(int argc,char ** argv){
	int sfd;
	int dfd;
	int sizeblock=atoi(argv[4]);
	int offset=atoi(argv[3]);
	char buffer[sizeblock];
	sfd=open(argv[1],O_RDONLY);
	lseek(sfd,offset,SEEK_SET);
	dfd=open(argv[2],O_WRONLY | O_CREAT,0664);
	lseek(dfd,offset,SEEK_SET);
	int len;
	len=read(sfd,buffer,sizeof(buffer));
	write(dfd,buffer,len);
	printf("pid:%d offset:%d,blocksize:%d\n",getpid(),offset,sizeblock);
	close(sfd);
	close(dfd);
	return 0;
}
