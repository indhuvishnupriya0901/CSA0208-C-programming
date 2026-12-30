#include <stdio.h>

int main()
{
    int fp, fd, fs;
    int sp, sd, ss;
    int ap, ad, as;

    int ffinal, sfinal, afinal;

    scanf("%d %d %d", &fp, &fd, &fs);
    scanf("%d %d %d", &sp, &sd, &ss);
    scanf("%d %d %d", &ap, &ad, &as);

    ffinal = fp - (fp * fd / 100) + fs;
    sfinal = sp - (sp * sd / 100) + ss;
    afinal = ap - (ap * ad / 100) + as;

    printf("%d\n", ffinal);
    printf("%d\n", sfinal);
    printf("%d\n", afinal);

    if (ffinal <= sfinal && ffinal <= afinal)
    {
        printf("Flipkart");
    }
    else if (sfinal <= afinal)
    {
        printf("Snapdeal");
    }
    else
    {
        printf("Amazon");
    }

    return 0;
}
