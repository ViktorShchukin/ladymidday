#define _XOPEN_SOURCE 700
#include <stdio.h>
#include <time.h>
#include <string.h>

#define BUFFER_SIZE 1024
char buffer[BUFFER_SIZE] = {0};

struct log_line {
    char *content, *comment;
    struct tm datetime;

};
struct log_line logs[BUFFER_SIZE];

//struct log_line 
int parse_line(char *s)
{
    char *delim = " ";
    
    char tmp_buf[64] = {0};
    char *p = tmp_buf;
    struct tm date;

    //TODO: no need to parse line. can put it in strptime. strptime will return the pointer to last
    //untouched symbol
    p = stpcpy(p, strtok(s, delim));
    puts(tmp_buf);
    p = stpcpy(p, strtok(NULL, delim));
    puts(tmp_buf);
    strptime(tmp_buf, "%Y-%m-%d%H:%M:", &date);
    printf("%d\n", date.tm_year);
    //while((res = strtok(NULL, delim)) != NULL){
    //    puts(res);
    //};
    //TODO: return log_line structure
    return 0;
}

char s[] = "2026-11-09 16:40: rest **";

int main(void)
{
    //struct log_line res = 
        parse_line(s);
    //printf("year: %d, content: %s, comment %s", res.datetime.tm_year, res.content, res.comment);
    return 0;
}
