#include <stdio.h>
#include <string.h>

int main(){
    char word[25];
    int isPalindrome = 1;

    printf("Enter a word: ");
    fgets(word, sizeof(word), stdin);

    word[strcspn(word, "\n")] = '\0';

    char *start = word;
    char *end = word + strlen(word) - 1;

    while(start < end){
        if(*start != *end){
            isPalindrome = 0;
            break;
        }
        start++;
        end--;
    }

    if(isPalindrome){
        printf("%s is a Palindrome.\n", word);
    }else{
        printf("%s is not a Palindrome.\n", word);
    }

    return 0;
}