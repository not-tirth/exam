#include <stdio.h>

int main() {
    
char c;

printf("Enter a character: ");
scanf("%c",&c);

switch(c){
    case'a':case'e':case'i':case'o':case'u':
    case'A':case'E':case'I':case'O':case'U':
    printf("It is vowel");
    break;
    default:
    printf("It is consonant");
}

    return 0;
}