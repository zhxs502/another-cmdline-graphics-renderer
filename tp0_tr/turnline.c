#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <time.h>
#include <math.h>
//#include "./c_conio.h"
#define clear system("clear")//for(uc t=0;t<64;t++)putchar('\n')
#define bx 32
#define by 32
#include "./etr.h"

struct timespec tt={0,10000000};//0.01s
double d=0,td=M_PI/2;
int t0=0;

int main(int argc,char** argv){
	while(1){
		cls();
		d+=(td-d)/16;
		line(16,16,16+32*cos(d),16+32*sin(d),'+');
		circ(16,16,9,'#');
		t0+=1;
		t0%=128;
		if(!t0){
			td+=M_PI/2;
		}
		dpy();
		nanosleep(&tt,NULL);
	}
	return 0;
}
