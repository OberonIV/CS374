// Name: Carl Jeffri Resurreccion
// GitHub: OberonXIV
// Project Description: This project will calculate the total surface area and volume of several spherical segments, given R, ha, and hb.

#include <stdio.h>
#include <math.h>

int get_number(){
    int i;
    printf("How many spherical segments you want to evaluate [2-10]?\n");
    scanf("%d", &i);

    if(i < 2 || i > 10){
        return get_number();
    }
    else
        return i;
}

float get_radius(){
    float i;
    printf("What is the radius of the sphere (R)?\n");
    scanf("%f", &i);
    return i;
}

float get_top_height(){
    float i;
    printf("What is the height of the top area of the spherical segment (ha)?\n");
    scanf("%f", &i);
    return i;
}

float get_bottom_height(){
    float i;
    printf("What is the height of the bottom area of the spherical segment (hb)?\n");
    scanf("%f", &i);
    return i;
}

int check_validity(float r, float ha, float hb){
    if(r < ha || r < hb || ha < hb){
        return 0;
    }

    else
        return 1;
}

int main(){
    int n, valid;
    float r, ha, hb;

    n = get_number();
    do{
        r = get_radius();
        ha = get_top_height();
        hb = get_bottom_height();

        valid = check_validity(r, ha, hb);

        if(!valid){
            printf("Invalid Input.\n");
        }
    } while (!valid);
    printf("Number of numerical segments: %d\n", n);
    printf("Entered Data: R = %.2f ha = %.2f hb = %.2f\n", r, ha, hb);
    return 0;
}
