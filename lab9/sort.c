#include <stdio.h>

void sort(int n, int a[]) {
	for(i = 0 ; i < n - 1; i++) { 
		for(j = 0 ; j < n - i - 1 ; j++) {  
			if(a[j] > a[j+1]) {
				int tmp = a[j];
				a[j] = a[j+1] ;
				a[j+1] = tmp;
			}
		}
	}
}

int main() {
	int a[] = {4, 2};
	sort(3, a);
	return 0;
}