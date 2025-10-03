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

double d=0;

int main(int argc,char** argv){
	while(1){
		cls();
		line(16,16,16+32*cos(d),16+32*sin(d),'+');
		mpc(16,16,'#');
		d+=M_PI/16;
		d=(d>2*M_PI)?0:d;
		dpy();
		usleep(1000000);
	}
	return 0;
}
