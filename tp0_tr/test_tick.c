#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <time.h>
#define clear system("clear")//for(uc t=0;t<64;t++)putchar('\n')
#include "./etr.h"

struct timespec ticktime={0,100000000};//nanoseconds,=0.1second

int main(int argc,char** argv){
	uc t0=0;
	while(1){
		cls();
		for(uc t=0;t<bx;t++){
			mpc(t,15,(t%2)?'-':'+');
		}
		mpc(t0,16,'@');
		t0++;
		t0%=32;
		dpy();
		nanosleep(&ticktime,NULL);
	}
	return 0;
}
