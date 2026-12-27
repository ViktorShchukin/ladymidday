#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define BUFFER_SIZE 1024
char buffer[BUFFER_SIZE] = {0};

struct log_line {
    char *content, *comment;
    tm *datetime;

};
struct log_line logs[BUFFER_SIZE];

struct log_line parse_line(char *s)
{
    return NULL;
}

void parse_file(FILE *fp)
{

  while ((fgets(buffer, BUFFER_SIZE, fp)) != NULL) {
    fputs(buffer, stdout);
  }
}

int main(void)
{
  printf("Hello, Lady.\n");

  FILE *fp;

  if((fp = fopen("log.txt", "r")) == NULL) {
    printf("ERROR: can't open file\n");
    exit(1);
  }

  parse_file(fp);

  fclose(fp);
  return 0;
}

