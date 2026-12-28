#include <stdio.h>
#include <string.h>

int main(void) {
    char input1[42], input2[42], output[43];
    int len1, len2;
    int integer1, decimal1, integer2, decimal2;
    int maxint, maxdec, pad1, pad2, carry = 0;

    printf("Please input number #1: ");
    scanf("%41s", input1);

    printf("Please input number #2: ");
    scanf("%41s", input2);

    len1 = (int)strlen(input1);
    len2 = (int)strlen(input2);

    const char *dot1 = strchr(input1, '.');
    const char *dot2 = strchr(input2, '.');

    integer1 = dot1 ? (int)(dot1 - input1) : len1;
    decimal1 = dot1 ? len1 - integer1 - 1 : 0;
    integer2 = dot2 ? (int)(dot2 - input2) : len2;
    decimal2 = dot2 ? len2 - integer2 - 1 : 0;

    maxint = integer1 > integer2 ? integer1 : integer2;
    maxdec = decimal1 > decimal2 ? decimal1 : decimal2;


    if (maxint == 0) {
        maxint = 1;
    }

    pad1 = maxint - integer1;
    pad2 = maxint - integer2;

    if (pad1 > 0) {
        memmove(input1 + pad1, input1, len1 + 1);
        memset(input1, '0', pad1);
        len1 += pad1;
    }

    if (pad2 > 0) {
        memmove(input2 + pad2, input2, len2 + 1);
        memset(input2, '0', pad2);
        len2 += pad2;
    }


    if (maxdec > 0) {
        if (strchr(input1, '.') == NULL) {
            input1[len1++] = '.';
            input1[len1] = '\0';
        }

        while (decimal1 < maxdec) {
            input1[len1++] = '0';
            decimal1++;
        }
        input1[len1] = '\0';

        if (strchr(input2, '.') == NULL) {
            input2[len2++] = '.';
            input2[len2] = '\0';
        }

        while (decimal2 < maxdec) {
            input2[len2++] = '0';
            decimal2++;
        }
        input2[len2] = '\0';
    } 
    
    else {

        if (len1 > 0 && input1[len1 - 1] == '.') {
            input1[--len1] = '\0';

        }

        if (len2 > 0 && input2[len2 - 1] == '.') {
            input2[--len2] = '\0';
        }
    }

    for (int i = len1 - 1; i >= 0; i--) {
        if (input1[i] == '.') {
            output[i] = '.';
            continue;
        }

        int sum = (input1[i] - '0') + (input2[i] - '0') + carry;

        output[i] = (char)('0' + sum % 10);
        carry = sum / 10;
    }

    if (carry > 0) {
        memmove(output + 1, output, len1 + 1);
        output[0] = (char)('0' + carry);
        len1++;
    }
    output[len1] = '\0';

    int dotPos = -1;
    for (int i = 0; i < len1; i++) {
        if (output[i] == '.') {
            dotPos = i;
            break;
        }
    }

    int integerEnd = dotPos == -1 ? len1 : dotPos;
    int start = 0;

    while (start < integerEnd - 1 && output[start] == '0') {
        start++;
    }

    printf("The sum is ");

    for (int i = start; i < integerEnd; i++) {
        putchar(output[i]);
    }

    if (dotPos != -1) {
        int fractionStart = dotPos + 1;
        int fractionEnd = len1;

        while (fractionEnd > fractionStart && output[fractionEnd - 1] == '0') {
            fractionEnd--;
        }

        if (fractionEnd > fractionStart) {
            putchar('.');
            for (int i = fractionStart; i < fractionEnd; i++) {
                putchar(output[i]);
            }
        }
    }

    putchar('\n');
    return 0;
}