#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <sys/wait.h>

int process_check(char*,int,int);
int process_cur(char*,int);
int process_create(char*,char*,int,int);
void process_wait(void);
