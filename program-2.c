#include <stdio.h>
int main()
{
    char str[100];
    int count[256] = {0};
    printf("Enter any string: ");
    scanf("%99s", str);
    for(int i = 0; str[i] != '\0'; i++){
        count[(unsigned char)str[i]]++;
    }
    printf("\nFrequency of each letter:\n");
    for (int i = 0; str[i] != '\0'; i++){
        if (count[(unsigned char)str[i]] != 0){
            printf("%c => %d\n", str[i], count[(unsigned char)str[i]]);
            count[(unsigned char)str[i]] = 0;
        }
    }
    return 0;
}