#include <stdio.h>
#include <math.h>
void main() {
float a,b,c,D,r1,r2,rp,ip;
printf("Enter coefficients a, b and c: ");
scanf("%f%f%f", &a, &b, &c);
D = (b * b) - (4 * a * c);
if (D > 0) {
r1 = (-b + sqrt(D)) / (2 * a);
	r2 = (-b - sqrt(D)) / (2 * a);
	printf("root1 = %.2f and root2 = %.2f\n", r1, r2);
}
else if (D == 0){
r1 = -b / (2 * a);
ip = sqrt(-D) / (2 * a);
	printf("root1 = root2 = %.2f\n", r1);
}
else {
rp = -b / (2 * a);
ip = sqrt(-D) / (2 * a);
	printf("root1 = %.2f+%.2fi and root2 = %.2f-%.2fi\n", rp, ip, rp, ip);
}
}

























	
