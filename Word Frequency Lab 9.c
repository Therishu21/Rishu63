#include <stdio.h>
#include <string.h>

int main() {
    char words[6][20] = {
        "apple", "banana", "apple",
        "cherry", "banana", "apple"
    };

    int count[6] = {0};
    int used[6] = {0};
    int i;
    int j;
    for( i = 0; i < 6; i++) {
        if(used[i])
            continue;

        count[i] = 1;

        for(j = i+1; j < 6; j++) {
            if(strcmp(words[i], words[j]) == 0) {
                count[i]++;
                used[j] = 1;
            }
        }
    }

    int max = 0;

    printf("Word frequencies:\n");

    for(i = 0; i < 6; i++) {
        if(!used[i]) {
            printf("%s: %d\n", words[i], count[i]);

            if(count[i] > max)
                max = count[i];
        }
    }

    printf("Most frequent: ");

    for(i = 0; i < 6; i++) {
        if(!used[i] && count[i] == max)
            printf("%s ", words[i]);
    }

    return 0;
}
