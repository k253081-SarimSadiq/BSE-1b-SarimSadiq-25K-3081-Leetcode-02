#include <stdio.h>

void reverse(char* s, int sSize) {
    int left = 0, right = sSize - 1;

    while (left < right) {
        char temp = s[left];
        s[left] = s[right];
        s[right] = temp;

        left++;
        right--;
    }
}

int main() {
    char s[] = {'h','e','l','l','o'};
    int size = sizeof(s) / sizeof(s[0]);
    int i;
    reverse(s, size);

    for (i = 0; i < size; i++) {
        printf("%c ", s[i]);
    }
    
    return 0;
}

