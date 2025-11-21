#include <stdio.h>
#include <string.h>
int main() {
    char s[100];
    char vowel[100];
    int l = 0;   
    printf("Enter string: ");
    fgets(s, sizeof(s), stdin);
    int len = strlen(s);
    int i;
    for(i = 0; i < len; i++) {
        char c = s[i];
        if(c=='a'||c=='e'||c=='i'||c=='o'||c=='u'||
           c=='A'||c=='E'||c=='I'||c=='O'||c=='U') {

            vowel[l] = c;
            l++;
        }
    }
    int left = 0, right = l-1;

    while(left < right) {
        char temp = vowel[left];
        vowel[left] = vowel[right];
        vowel[right] = temp;
        left++;
        right--;
    }
    int j = 0;

    for(i = 0; i < len; i++) {
        char c = s[i];
        if(c=='a'||c=='e'||c=='i'||c=='o'||c=='u'||
           c=='A'||c=='E'||c=='I'||c=='O'||c=='U') {

            s[i] = vowel[j];
            j++;
        }
    }
    printf("Output: %s", s);
    return 0;
}

