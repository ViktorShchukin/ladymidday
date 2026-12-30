#define _XOPEN_SOURCE 700
#include <stdio.h>
#include <time.h>
#include <string.h>

#define BUFFER_SIZE 1024
char buffer[BUFFER_SIZE] = {0};

struct log_line {
    char *content;
    struct tm datetime;

};
struct log_line logs[BUFFER_SIZE];

struct log_line parse_line(char *s)
{
    
    struct tm date;

    char *res = strptime(s, "%Y-%m-%d %H:%M: ", &date);
    struct log_line log = {res, date};
    return log;
}

char s[] = "2026-11-09 16:40: rest **";

int main(void)
{
    struct log_line res = parse_line(s);
    printf("%d-%d-%d %d:%d %s\n", res.datetime.tm_year, res.datetime.tm_mon, res.datetime.tm_mday, res.datetime.tm_hour, res.datetime.tm_min, res.content);
    //printf("year: %d, content: %s, comment %s", res.datetime.tm_year, res.content, res.comment);
    return 0;
}
