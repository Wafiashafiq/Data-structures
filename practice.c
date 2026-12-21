// string operations
#include<stdio.h>
int length(char str[]) {
    int i=0;
    while(str[i]!='\0' && str[i]!= '\n') {
        i++;
    }
    return i;
}
int lengthpointers(char *p) {
    int i=0;
    while(*p!='\0' && *p!='\n') {
        i++;
        p++;
    }
    return i;
}
int strcpy(char dtr[], char str[]) {
    int i=0;
    while (str[i]!= '\0' && str[i]!='\n') {
        dtr[i]=str[i];
        i++;
    }
    dtr[i]='\0';
}
int strcpypointers(char *p, char *q) {
    while (*p!= '\0' && *p!='\n') {
        p++;
        q++;
    }
    *q='\0';
}
void concat(char dtr[], char str[]) {
    int i=length(dtr);
    int j=0;
    while(str[j]!='\0' && str[j]!='\n') {
        dtr[i]=str[j];
        i++;
        j++;
    }
    dtr[i]='\0';
}
void concatpointers(char *p, char *q) {
    while(*p!='\0' && *p!='\n') {
        p++;
    }
    while(*q!='\0' && *q!='\n') {
        *q=*p;
        p++;
        q++;
    }
    *q='\0';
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
        if(*p!=*q) {
            return *p-*q;
        }
        p++;
        q++;
        char c1=(*p == '\n') ? '\0' : *p;
        char c2=(*q == '\n') ? '\0' : *q;
        return *p-*q;
    }
}
int main () {
    char str1[100], str2[100], result[100];
    printf("Enter first string: ");
    fgets(str1, sizeof(str1), stdin);
    printf("Length of the string is: %d", length(str1));
    printf("\n Length of the string using pointers is: %d", lengthpointers(str1));
    strcpy(result, str1);
    printf("\n Copied string is: %s", result);
    strcpypointers(str1, result);
    printf("\n Copied string is: %s", result); 
    printf("\n Enter second string: ");
    fgets(str2, sizeof(str2), stdin);
    concat(str1, str2);
    printf("\n The concatenated string is: %s", str1);
    strcpy(str2,str1);
    concatpointers(str1, str2);
    printf("The concatenated string is: %s", str1);
    if((str1, str2)==0) {
        printf("\n The strings are equal");
    }
    else {
        printf("\n The strings are not equal");
    }
    return 0;
}