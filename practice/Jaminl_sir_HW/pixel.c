#include<stdio.h>
struct RGBA
{
    char r;
    char g;
    char b;
    char a;
};
                                                         
union pixel{
    unsigned int pixel_value;
    struct RGBA color_values;
};

int main(){
    union  pixel img;
    img.pixel_value = 0xFF12344C;
    printf("%c\n", img.color_values.r);
    printf("%c\n", img.color_values.g);
    printf("%c\n", img.color_values.b);
    printf("%c\n", img.color_values.a);
    return 0;
}
