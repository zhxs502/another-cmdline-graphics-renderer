#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#define bx 32
#define by 32
#define clear system("clear")
#include "./etr.h"
void main(){
	int t0=0,t1=0;
	scanf("%d\t%d",&t0,&t1);
	cls();
	line(16,16,t0,t1,'+');
	mpc(16,16,'#');
	dpy();
}
