#include <stdio.h>

int main() {

    double number = 5.5e6; // e6 = 6 zero e-1 is divide

    printf("%lf", number); // ganito ung gamit ni double kaya sia double can multiple kumbaga

    return 0;
}

/*
| Notation | Mathematical Form | Result      | Effect        |
| -------- | ----------------- | ----------- | ------------- |
| e0       | 1 × 10⁰           | 1           | Walang change |
| e1       | 1 × 10¹           | 10          | ×10           |
| e2       | 1 × 10²           | 100         | ×100          |
| e3       | 1 × 10³           | 1,000       | ×1,000        |
| e4       | 1 × 10⁴           | 10,000      | ×10k          |
| e5       | 1 × 10⁵           | 100,000     | ×100k         |
| e6       | 1 × 10⁶           | 1,000,000   | ×1M           |
| e7       | 1 × 10⁷           | 10,000,000  | ×10M          |
| e8       | 1 × 10⁸           | 100,000,000 | ×100M         |
| e-1      | 1 × 10⁻¹          | 0.1         | ÷10           |
| e-2      | 1 × 10⁻²          | 0.01        | ÷100          |
| e-3      | 1 × 10⁻³          | 0.001       | ÷1,000        |
| e-4      | 1 × 10⁻⁴          | 0.0001      | ÷10k          |
| e-5      | 1 × 10⁻⁵          | 0.00001     | ÷100k         |

#include <stdio.h>

int main() {
    double a = 2.5e3;   // 2.5 × 1000 = 2500
    double b = 7.0e-2;  // 7.0 × 0.01 = 0.07
    double c = 1.0e6;   // 1 × 1,000,000 = 1000000
    double d = 4.2e-4;  // 4.2 × 0.0001 = 0.00042

    printf("a = %lf\n", a);
    printf("b = %lf\n", b);
    printf("c = %lf\n", c);
    printf("d = %lf\n", d);
    return 0;
}
// code mo nlng yan 

*/