#include<stdio.h>
#include<stdlib.h>
#include<math.h>

#define uc unsigned char
//#define mpc(x,y,c) printf("%d\t%d\n",x,y)
#define mpc(x,y,c) if((x)<bx&&(y)<by&&((x)>0||(x)==0)&&((y)>0||(y)==0))buf0[(y)][(x)]=(c)
#define psswr(n) ((n)<(int)(n)+0.5?(int)(n):(int)(n)+1)
#define sswr(n) (((n)>0)?psswr(n):(-psswr(-(n))))
#define poly(p,c) poly_f(p,(sizeof(p)/sizeof(uc))/2,c)
#define abs(n) ((n)>0?(n):-(n))

char buf0[by][bx+1];

void cls(){
	for(uc y=0;y<by;y++){
		uc x=0;
		for(x=0;x<bx;x++){
			buf0[y][x]=' ';
		}
		buf0[y][x]='\0';
	}
}

void dpy(){
	clear;
	for(uc y=0;y<by;y++){
		puts(buf0[y]);
		//fflush(stdout);
	}
	fflush(stdout);
}

void line(int sx,int sy,int ex,int ey,char c){
	int s[2]={sx,sy},e[2]={ex,ey};
	if(s[0]==e[0]){
		if(s[1]==e[1]){
			mpc(s[0],s[1],c);
			return;
		}
//		printf("%d %d %d %d",s[1],e[1],(s[1]<e[1])?s[1]:e[1],(s[1]<e[1])?(e[1]+1):(s[1]+1));
		for(uc y=((s[1]<e[1])?s[1]:e[1]);y<((s[1]<e[1])?(e[1]+1):(s[1]+1));y++){
			mpc(s[0],y,c);
		}
		return;
	}
	double k=(double)((double)e[1]-(double)s[1])/(double)((double)e[0]-(double)s[0]);
	double b=(double)s[1]-k*(double)s[0];
	for(int x=(s[0]<e[0])?s[0]:e[0];(s[0]<e[0])?(x<e[0]):(x<s[0]);x++){
		if(x>bx)break;
//		if(x>((ex>sx)?ex:sx))break;
//		if(x<((ex<sx)?ex:sx))break;
		int cy=sswr(k*((int)x)+b);
		int ncy=sswr(k*((int)(x+1))+b);
		int dy=abs(sswr(k*((int)(x+1))+b)-cy);
		if(dy>1){
			for(int t0=0;t0<(!((dy-1)%2)?(dy-1)/2:(dy-2)/2);t0++){
				int dty0=(k>0)?(cy+t0+1):(cy-t0-1);
				if(dty0>((ey>sy)?ey:sy))break;
				mpc(x,dty0,c);
			}
			for(int t0=0;t0<(!((dy-1)%2)?(dy-1)/2:dy/2);t0++){
				int dty1=(k>0)?(ncy-t0-1):(ncy+t0+1);
				if(dty1>((ey>sy)?ey:sy))break;
				mpc(x+1,dty1,c);
			}
		}
		mpc(x,cy,c);
		
	}
//	printf("%d\t%d\n%d\t%d\n%f\t%f",s[0],s[1],e[0],e[1],k,b);
}

void poly_f(int* p,int num,char c){
	for(int t0=0;t0<2*num-1;t0+=2){
//		printf("%d\t",t0);
		line(p[t0],p[t0+1],p[t0+2],p[t0+3],c);
	}
}

void circ(int x,int y,int r,char c){
	double w=M_PI/2;
	while((r*(1-sin(w+M_PI/2))>1)||(r*cos(M_PI/2-w)>1)){
		w/=2;
	}
	for(double t0=0;t0<2*M_PI;t0+=w){
		mpc(sswr((double)r*cos(t0)+x),sswr((double)r*sin(t0)+y),c);
	}
}

void ffil(int x,int y,char c){
	if(x>bx-1||y>by-1)return;
	if(buf0[y][x]!=' ')return;
	mpc(x,y,c);
	ffil(x-1,y,c);
	ffil(x+1,y,c);
	ffil(x,y-1,c);
	ffil(x,y+1,c);
}

char** loadt(FILE t){
	
	return NULL;
}

void ptext(int x,int y,char** t){}
