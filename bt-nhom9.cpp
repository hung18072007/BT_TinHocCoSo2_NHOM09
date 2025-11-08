#include <stdio.h>
#include <math.h>

int main() {
    int p, i, flag1 = 1, flag2 = 1;
    long long perfect;
    printf("Nhap so p: ");
    scanf("%d", &p);
    if (p < 2){
     flag1 = 0;	
	}else {
        for (i = 2; i <= sqrt(p); i++) {
            if (p % i == 0) {
                flag1 = 0;
                break;
            }
        }
    }
    long long mersenne = pow(2, p) - 1;
    if (mersenne < 2){
     flag2 = 0	;
	}else {
        for (i = 2; i <= sqrt(mersenne); i++) {
            if (mersenne % i == 0) {
                flag2 = 0;
                break;
            }
        }
    }
    if (flag1 && flag2) {
        perfect = pow(2, p - 1) * (pow(2, p) - 1);
        printf("So hoan hao la: %lld\n", perfect);
    } else {
        printf("p va 2^p - 1 phai deu la so nguyen to!\n");
    }

    return 0;
}

