#include <stdio.h>
#include <ctype.h>
#include "student.h"
static int is_blank(const char *s) {
    while (*s) { if (!isspace((unsigned char)*s)) return 0; s++; }
    return 1;
}
int count_nonblank(const char *path) {
    FILE *f = fopen(path, "r");
    if (!f) return -1;
    char line[256]; int c = 0;
    while (fgets(line, sizeof(line), f)) if (!is_blank(line)) c++;
    fclose(f);
    return c;
}
int read_students(const char *path, Student *a) {
    FILE *f = fopen(path, "r");
    if (!f) { fprintf(stderr, "错误：无法打开文件 %s\n", path); return -1; }
    char line[256]; int n = 0;
    while (fgets(line, sizeof(line), f) && n < MAXN) {
        if (is_blank(line)) continue;
        if (sscanf(line, "%d %31s %d", &a[n].id, a[n].name, &a[n].score) != 3) continue;
        if (a[n].score < 0 || a[n].score > 100) {
            fprintf(stderr, "错误：成绩不在 0~100 范围\n"); fclose(f); return -1;
        }
        n++;
    }
    fclose(f);
    return n;
}
