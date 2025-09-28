#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    int x;
    float total = 0;
    int c = 0;
    scanf("%d", &x);
    int day[1000] = {0};            //set up
    int list[1000] = {0};

    for (int i = 0; i < x; i++) {
         scanf("%d", &list[i]);     //meminta input dari user
    }

    int m = list[0];
    for (int j = 0; j < x; j++) {
        if (list[j] > m) {
            m = list[j];            //mencari nilai max dan total array
        }
        total = total + list[j];
    }

    for (int k = 0; k < x; k++) {
        if (list[k] == m) {
            c++;                    //mencari hari dengan nilai max
            day[c] = k + 1;
        }
    }

        printf("Max : %d\n", m);
        printf("Count : %d\n", c);
        printf("days :");                //output final
        for (int l = 1; l <= c; l++) {
            printf(" %d", day[l]);
        }
        float persen = (float)m * c / total;
        if (total != 0) {
            printf("\nPercentage : %.3f%%", persen * 100);
        } else {
            printf("\nPercentage : 0");
        }
        return 0;
    }
