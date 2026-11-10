#include <stdio.h>

void printFile(FILE *fp)
{
  char c;
  while ((c = getc(fp)) != EOF) {
    //printf("char: %c", c);
    putc(c, stdout);
  }
}

int main(void)
{
  printf("Hello, Lady.\n");

  FILE *fp;

  if((fp = fopen("log.txt", "r")) == NULL) {
    printf("ERROR: can't open file");
  }

  printFile(fp);

  fclose(fp);
  return 0;
}

