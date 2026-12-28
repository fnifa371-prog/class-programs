#include<stdio.h>
int main()
{
 FILE *file;
 file=fopen("myfile.txt","r");
 if(file== NULL)
 { 
  printf("failed to open file\n");
  return 1;
 }
 char character;
 while((character=fgetc(file))!=EOF)
 {
  putchar(character);
 }
 fclose(file);
 return 0;
}
