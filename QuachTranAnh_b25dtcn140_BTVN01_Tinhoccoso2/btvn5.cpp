#include <stdio.h>
#include <string.h>
int main() {
    char str[] = "HelloWorld";
    printf("Do dai chuoi 1 \"%s\" la: %zu\n", str, strlen(str));
     char strc[] = "Hello";
    printf("Do dai chuoi 2 \"%s\" la: %zu\n", str, strlen(strc));
    if(strlen(str)>strlen(strc)){
    	printf("Do dai chuoi 1 lon hon chuoi 2");
	}else{
		printf("Do dai chuoi 1 nho hon chuoi 2");
	}
    return 0;
}
