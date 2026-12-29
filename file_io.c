#include <stdio.h>
#include "student.h"
int read_students(const char *path, Student *a) {
    FILE *f = fopen(path, "r");
    if (!f) { fprintf(stderr, "错误：无法打开文件 %s\n", path); return -1; }
    int n = 0;
    while (n < MAXN && fscanf(f, "%d %31s %d", &a[n].id, a[n].name, &a[n].score) == 3) {
        if (a[n].score < 0 || a[n].score > 100) {
            fprintf(stderr, "错误：第 %d 条成绩不在 0~100 范围\n", n + 1);
            fclose(f); return -1;
        }
        n++;
    }
    fclose(f);
    return n;
}
