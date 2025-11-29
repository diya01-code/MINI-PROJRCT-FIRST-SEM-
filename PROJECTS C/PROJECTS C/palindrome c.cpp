#include <stdio.h>
#include <string.h>

int main() {
    char word[100];
    scanf("%s", word);

    int len = strlen(word);
    int flag = 1;

    for(int i = 0; i < len/2; i++) {
        if(word[i] != word[len - i - 1]) {
            flag = 0;
            break;
        }
    }

    if(flag)
        printf("Perfect Secret Word");
    else
        printf("Not a Secret Word");

    return 0;
}

