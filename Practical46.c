//Most Frequent Character in a String
#include <stdio.h>
int main() {
    char word[1001];
    int freq[26] = {0};
    int i, index, max = 0;
    scanf("%1000s", word);
    for (i = 0; word[i] != '\0'; i++) {
        index = word[i] - 'a';
        freq[index]++;
    }
    for (i = 0; i < 26; i++) {
        if (freq[i] > max) {
            max = freq[i];
            index = i;
        }
    }
    printf("%c %d", index + 'a', max);
    return 0;
}
