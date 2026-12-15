#include<stdio.h>
int length(char *str) { // without pointers
    int i=0;
    while(str[i] != '\0'&& str[i]!='\n') {
        i++;
    }
    return i;
}
int lengthpointer(char *p) { //with pointers
    int i=0;
    while(*p != '\0'&& *p !='\n') {
     i++;
     p++;
    }
    return i;
}
void strcpy(char dtr[], char str[]) {
    int i=0;
    while(str[i] != '\0' && str[i]!='\n') {
        dtr[i]=str[i];
        i++;
    }
    dtr[i]='\0';
}
void strcpypointers(char *p, char *q) {
while(*p != '\0'&& *p !='\n') {
    p++;
    q++;
}
*q='\0';
}
void concat(char dtr[], char str[]) { // without pointers
    int i = length(dtr);
    int j = 0;
    while(str[j] != '\0' && str[j] != '\n') {
        dtr[i] = str[j];
        i++;
        j++;
    }
    dtr[i] = '\0';
}
void concatpointers(char *p, char *q) { // appends q to p
    while(*p != '\0' && *p != '\n') {
        p++;
    }
    while(*q != '\0' && *q != '\n') {
        *p = *q;
        p++;
        q++;
    }
    *p = '\0';
}
int compare(char str1[], char str2[]) {
    int i = 0;
    while(str1[i] != '\0' && str1[i] != '\n' && str2[i] != '\0' && str2[i] != '\n') {
        if(str1[i] != str2[i]) {
            return str1[i] - str2[i];
        }
        i++;
    }
    // Check if one string ended before the other
    char c1 = (str1[i] == '\n') ? '\0' : str1[i];
    char c2 = (str2[i] == '\n') ? '\0' : str2[i];
    return c1 - c2;
}
int comparepointers(char *p, char *q) {
    while(*p != '\0' && *p != '\n' && *q != '\0' && *q != '\n') {
        if(*p != *q) {
            return *p - *q;
        }
        p++;
        q++;
    }
    char c1 = (*p == '\n') ? '\0' : *p;
    char c2 = (*q == '\n') ? '\0' : *q;
    return c1 - c2;
}
void reverse(char str[]) {
    int i = 0;
    int j = length(str) - 1;
    char temp;
    while(i < j) {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;
        i++;
        j--;
    }
}
void reversepointers(char *p) {
    char *q = p + lengthpointer(p) - 1;
    char temp;
    while(p < q) {
        temp = *p;
        *p = *q;
        *q = temp;
        p++;
        q--;
    }
}
int isPalindrome(char str[]) {
    int i = 0;
    int j = length(str) - 1;
    while(i < j) {
        if(str[i] != str[j]) {
            return 0;
        }
        i++;
        j--;
    }
    return 1;
}
int substring(char str[], char sub[]) {
    int len1 = length(str);
    int len2 = length(sub);
    for(int i = 0; i <= len1 - len2; i++) {
        int j = 0;
        while(j < len2 && str[i + j] == sub[j]) {
            j++;
        }
        if(j == len2) {
            return i; // found at index i
        }
    }
    return -1; // not found
}
int main () {
    char str1[100], str2[100], result[100];
    printf("Enter 1st string: ");
    fgets(str1, sizeof(str1), stdin);
    printf("Enter 2nd string: ");
    fgets(str2, sizeof(str2), stdin);
    printf("Length is = %d ", length(str1));
    printf("\n Length using pointers is = %d ", lengthpointer(str1));
    strcpy(result, str1);
    printf("\n Copied string is: %s", result);
    strcpypointers(str1, result);
     printf("\n Copied string using pointers is: %s", result);
     concat(result, str2);
    printf("\nConcatenated string is: %s", result);
    
    strcpy(result, str1); // reset result
    concatpointers(result, str2);
    printf("\nConcatenated string using pointers is: %s", result);
    if(compare(str1, str2) == 0)
        printf("\nStrings are equal");
    else
        printf("\nStrings are not equal");
    if(isPalindrome(str1))
        printf("\nstr1 is a Palindrome");
    else
        printf("\nstr1 is NOT a Palindrome");
    int index = substring(str1, str2);
    if(index != -1)
        printf("\nstr2 found in str1 at index %d", index);
    else
    printf("\nstr2 is NOT a substring of str1");
    reverse(str1);
    printf("\nReversed str1 is: %s", str1);
    reversepointers(str1); // reverses it back to normal
    printf("\nReversed back using pointers: %s\n", str1);
    return 0;
}