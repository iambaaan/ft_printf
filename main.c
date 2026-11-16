#include "ft_printf.h"
#include <stdio.h>

#include <stdio.h>
#include <limits.h>
#include <stdint.h>
#include "ft_printf.h"

int main(void)
{
    int x = 42;
    int ret_original;
    int ret_ft;
    char *null_str = NULL;

    printf("\n========== 1. BASIC CONVERSIONS ==========\n");

    printf("Original: %c\n", 'A');
    ft_printf("Your:     %c\n", 'A');

    printf("Original: %s\n", "Hello 42");
    ft_printf("Your:     %s\n", "Hello 42");

    printf("Original: %s\n", null_str);
    ft_printf("Your:     %s\n", null_str);

    printf("Original: %p\n", &x);
    ft_printf("Your:     %p\n", &x);

    printf("Original: %p\n", NULL);
    ft_printf("Your:     %p\n", NULL);

    printf("Original: %d\n", 42);
    ft_printf("Your:     %d\n", 42);

    printf("Original: %i\n", -42);
    ft_printf("Your:     %i\n", -42);

    printf("Original: %u\n", 4294967295u);
    ft_printf("Your:     %u\n", 4294967295u);

    printf("Original: %x\n", 255);
    ft_printf("Your:     %x\n", 255);

    printf("Original: %X\n", 255);
    ft_printf("Your:     %X\n", 255);

    printf("Original: %%\n");
    ft_printf("Your:     %%\n");


    printf("\n========== 2. INTEGER EDGE CASES ==========\n");

    printf("Original: %d %d %d %d\n", 0, 1, -1, 42);
    ft_printf("Your:     %d %d %d %d\n", 0, 1, -1, 42);

    printf("Original: %d %d %d %d\n",
            127, -128, 255, -255);
    ft_printf("Your:     %d %d %d %d\n",
            127, -128, 255, -255);

    printf("Original: %d %d\n", INT_MAX, INT_MIN);
    ft_printf("Your:     %d %d\n", INT_MAX, INT_MIN);

    printf("Original: %i %i\n", INT_MAX, INT_MIN);
    ft_printf("Your:     %i %i\n", INT_MAX, INT_MIN);


    printf("\n========== 3. UNSIGNED EDGE CASES ==========\n");

    printf("Original: %u\n", 0u);
    ft_printf("Your:     %u\n", 0u);

    printf("Original: %u\n", 1u);
    ft_printf("Your:     %u\n", 1u);

    printf("Original: %u\n", UINT_MAX);
    ft_printf("Your:     %u\n", UINT_MAX);

    printf("Original: %x %X\n", UINT_MAX, UINT_MAX);
    ft_printf("Your:     %x %X\n", UINT_MAX, UINT_MAX);


    printf("\n========== 4. MULTIPLE CONVERSIONS ==========\n");

    printf("Original: %c %s %p %d %i %u %x %X %%\n",
            'A', "42 Network", &x, -42, 42, 42u, 255, 255);

    ft_printf("Your:     %c %s %p %d %i %u %x %X %%\n",
            'A', "42 Network", &x, -42, 42, 42u, 255, 255);


    printf("\n========== 5. STRING EDGE CASES ==========\n");

    printf("Original: %s\n", "");
    ft_printf("Your:     %s\n", "");

    printf("Original: %s\n", " ");
    ft_printf("Your:     %s\n", " ");

    printf("Original: %s\n", "Hello\nWorld");
    ft_printf("Your:     %s\n", "Hello\nWorld");

    printf("Original: %s\n",
            "This is a very long string used to test ft_printf");

    ft_printf("Your:     %s\n",
            "This is a very long string used to test ft_printf");


    printf("\n========== 6. CHARACTER EDGE CASES ==========\n");

    printf("Original: %c\n", '\0');
    ft_printf("Your:     %c\n", '\0');

    printf("Original: Before%cAfter\n", '\0');
    ft_printf("Your:     Before%cAfter\n", '\0');


    printf("\n========== 7. FORMAT STRING EDGE CASES ==========\n");

    printf("Original: Hello World\n");
    ft_printf("Your:     Hello World\n");

    printf("Original: %%%% %%%% %%\n");
    ft_printf("Your:     %%%% %%%% %%\n");

    printf("Original: %%%c\n", 'A');
    ft_printf("Your:     %%%c\n", 'A');

    printf("Original: %d%%\n", 100);
    ft_printf("Your:     %d%%\n", 100);


    printf("\n========== 8. RETURN VALUE TESTS ==========\n");

    ret_original = printf("Hello");
    printf("\nOriginal return: %d\n", ret_original);

    ret_ft = ft_printf("Hello");
    printf("\nYour return:     %d\n", ret_ft);

    printf("\n");

    ret_original = printf("%d", 42);
    printf("\nOriginal return: %d\n", ret_original);

    ret_ft = ft_printf("%d", 42);
    printf("\nYour return:     %d\n", ret_ft);

    printf("\n");

    ret_original = printf("%c", '\0');
    printf("\nOriginal return: %d\n", ret_original);

    ret_ft = ft_printf("%c", '\0');
    printf("\nYour return:     %d\n", ret_ft);

    printf("\n");

    ret_original = printf("");
    printf("Original empty return: %d\n", ret_original);

    ret_ft = ft_printf("");
    printf("Your empty return:     %d\n", ret_ft);

    printf("\n");

    ret_original = printf("%s", NULL);
    printf("\nOriginal return: %d\n", ret_original);

    ret_ft = ft_printf("%s", NULL);
    printf("\nYour return:     %d\n", ret_ft);


    printf("\n========== 9. BONUS TESTS ==========\n");

    printf("Original: |%-10d|\n", 42);
    ft_printf("Your:     |%-10d|\n", 42);

    printf("Original: |%010d|\n", 42);
    ft_printf("Your:     |%010d|\n", 42);

    printf("Original: |%10d|\n", 42);
    ft_printf("Your:     |%10d|\n", 42);

    printf("Original: |%.5d|\n", 42);
    ft_printf("Your:     |%.5d|\n", 42);

    printf("Original: |%.3s|\n", "Hello");
    ft_printf("Your:     |%.3s|\n", "Hello");

    printf("Original: |%+d|\n", 42);
    ft_printf("Your:     |%+d|\n", 42);

    printf("Original: |% d|\n", 42);
    ft_printf("Your:     |% d|\n", 42);

    printf("Original: |%#x|\n", 255);
    ft_printf("Your:     |%#x|\n", 255);

    printf("Original: |%#010x|\n", 255);
    ft_printf("Your:     |%#010x|\n", 255);


    printf("\n========== ALL TESTS FINISHED ==========\n");

    return (0);
}
