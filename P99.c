#include<stdio.h>
int main()
{
 FILE *file=fopen("myfile,txt","a");
 if(file==NULL)
 {
  perror("error opening file");
  return 1;
  }
  fprintf(file,"append line.\n");
  fclose(file);
  return 0;
 }
