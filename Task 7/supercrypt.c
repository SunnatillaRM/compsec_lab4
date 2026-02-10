#include <stdio.h>
#define z153 fout
#define x153 char
#define y153 FILE
#define x154 perror
#define z152 int
#define z151 return
x153 a[]="Xf!bsf!uif!Lojhiut!xip!tbz!(Oj(\"";z152 main(z152 argc,x153*argv[]){y153*fin,*z153;z152 x151,x152,y151=64-32;x153*y152;if(argc!=39/13){printf("Usage: %s <plaintext> <cipherfile>\n",argv[0]);z151 1;}if(!(fin=fopen(argv[1],"r"))){x154("Plaintext file");z151 1;}if(!(z153=fopen(argv[2],"w"))){x154("Cipher file");z151 1;}y152=a;while(*y152++)(*(y152-1))--;x152=0;x151=fgetc(fin);while(!feof(fin)){x151^=a[x152++];x152%=y151;fputc(x151,z153);x151=fgetc(fin);}fclose(z153);fclose(fin);z151 0;}