#include <stdio.h>

static void swap_values(int *left, int *right)
{
    int temporary = *left;
    *left = *right;
    *right = temporary;
}

int main(void)
{
    int count;
    int values[100];
    if (scanf("%d", &count) != 1 || count < 0 || count > 100) return 0;
    for (int index = 0; index < count; index++) {
        if (scanf("%d", &values[index]) != 1) return 0;
    }
    /* 未整列部分の最小値を探し、先頭要素と入れ替える選択ソート。 */
    for (int start = 0; start < count - 1; start++) {
        int minimum_index = start;
        for (int index = start + 1; index < count; index++) {
            if (values[index] < values[minimum_index]) minimum_index = index;
        }
        if (minimum_index != start) swap_values(&values[start], &values[minimum_index]);
    }
    /* 要素の間だけ空白を入れ、昇順の整数列を表示する。 */
    for (int index = 0; index < count; index++) {
        if (index > 0) printf(" ");
        printf("%d", values[index]);
    }
    return 0;
}
