#include <stdio.h>
#include "student.h"
int main(int argc, char **argv) {
    if (argc < 2) { fprintf(stderr, "用法: %s <students.txt>\n", argv[0]); return 1; }
    static Student a[MAXN];
    int n = read_students(argv[1], a);
    if (n <= 0) return 1;
    int sum, mx, mn;
    statistics(a, n, &sum, &mx, &mn);
    printf("学生人数: %d\n平均分: %.2f\n最高分: %d\n最低分: %d\n", n, (double)sum/n, mx, mn);
    sort_by_score(a, n);
    printf("\n按成绩降序:\n");
    for (int i = 0; i < n; i++) printf("%d %s %d\n", a[i].id, a[i].name, a[i].score);
    printf("\n非空行数量: %d\n", count_nonblank(argv[1]));
    return 0;
}
