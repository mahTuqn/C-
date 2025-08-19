#include <stdio.h>

int main() {
    int num=1;
    
    do {
        printf("Nh?p m?t s? nguyên (nh?p 0 d? k?t thúc): ");
        scanf("%d", &num);
        
        // Các x? lý d? li?u khác (n?u c?n)
        
    } while (num != 0) {
    	if(num < 0) {
    		printf("%d",num);
		}
		else {
			printf("jrbkjrhk");
		}
	}
    
    
    
    return 0;
}