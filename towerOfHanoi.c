#include <stdio.h>

void TowerOfHanoi(int n, char source, char helper , char destination){
	
	if(n == 1){
		printf("Move disk 1 from %c to %c\n", source, destination);
		return;
	}
	
	TowerOfHanoi(n-1, source, destination, helper);
	printf("Move disk %d disk from %c to %c\n", n, source, destination);
    TowerOfHanoi(n-1,helper,source, destination);
	
}

int main(){
	int n;
	printf("Enter the number of disks: ");
	scanf("%d", &n);
	TowerOfHanoi(n,'A', 'B', 'C');
	return 0;
}
