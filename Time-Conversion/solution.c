
#include <stdio.h>

int main() {
    char s[20];
    int h;

    scanf("%s", s);

    h = (s[0] - '0') * 10 + (s[1] - '0');

    if (s[8] == 'A') {
        if (h == 12)
            h = 0;
    }
    else {
        if (h != 12)
            h += 12;
    }

    printf("%02d%s", h, s + 2);

    return 0;
}
