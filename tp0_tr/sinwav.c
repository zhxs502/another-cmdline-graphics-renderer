#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <time.h>
#include <math.h>
#define clear system("clear")//for(uc t=0;t<64;t++)putchar('\n')
#define bx 32
#define by 32
#include "./etr.h"
#define sswr(n) (n<(int)n+0.5?(int)n:(int)n+1)

struct timespec tt={0,100000000};

int main(int argc,char** argv){
	uc t1=0;
	while(1){
		cls();
		for(uc t0=0;t0<bx;t0++){
			mpc(t0,16-sswr((8*sin((t0+t1)*M_PI/8))),'+');
		}
		dpy();
		t1++;
		t1%=32;
		nanosleep(&tt,NULL);
	}
	return 0;
}
