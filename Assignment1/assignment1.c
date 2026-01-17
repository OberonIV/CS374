// Name: Carl Jeffri Resurreccion
// Date: 17/01/2025
// GitHub: OberonXIV
// Project Description: This project will calculate the total surface area and volume of several spherical segments, given R, ha, and hb.
// Regular project updates will be on GitHub on the above username. 

#include <stdio.h>
#include <math.h>

int get_number(void);
float get_radius(void);
float get_top_height(void);
float get_bottom_height(void);
int check_validity(float r, float ha, float hb);
float get_surface_area(float r, float ha, float hb);
float get_volume(float r, float ha, float hb);

// NOTE: I'm sorry if the program is rough. I haven't programmed in over a year. Any feedback would be appreciated. Thank you.

int get_number(){
    //Logic to get input for segment numbers
    int i;
    printf("How many spherical segments you want to evaluate [2-10]?\n");
    // Error handling, reruns function if unallowed input is detected, maybe not the best practice
    scanf("%d", &i);

    if(i < 2 || i > 10){
        return get_number();
    }
    else
        return i;
}

float get_radius(){
    // Logic to get input for radius
    float i;
    printf("What is the radius of the sphere (R)?\n");
    scanf("%f", &i);
    return i;
}

float get_top_height(){
    // Logic to get input for top height
    float i;
    printf("What is the height of the top area of the spherical segment (ha)?\n");
    scanf("%f", &i);
    return i;
}

float get_bottom_height(){
    // Logic to get input for bottom height
    float i;
    printf("What is the height of the bottom area of the spherical segment (hb)?\n");
    scanf("%f", &i);
    return i;
}

int check_validity(float r, float ha, float hb){
    // Logic for checking inputs are valid, as program requirements state validity check is after all parameters are inputted

    // Checks to see if r is less than ha or hb, or if ha is less than hb
    if(r < ha || r < hb || ha < hb){
        return 0;
    }
    // Handles negative inputs
    else if (r < 0 || ha < 0 || hb < 0){
        return 0;
    }
    // Returns true if good
    else
        return 1;
}

float get_surface_area(float r, float ha, float hb){
    // Declares variables and pi
    float surface_area, a, b, h, top, bottom, lateral, pi;
    pi = 3.14159265359;
    // Logic to calculate surface area, based on the equations on the canvas page
    a = sqrt(r*r - ha * ha);
    b = sqrt(r * r - hb * hb);
    h = ha - hb;
    top = pi * a * a;
    bottom = pi * b * b;
    lateral = 2 * pi * r * h;
    surface_area = top + bottom + lateral;

    // Returns final surface area
    return surface_area;
}

float get_volume(float r, float ha, float hb){
    // Declares variables and pi
    float volume, a, b, h, pi;
    // Logic to calculate volume, based on the equations on canvas page
    pi = 3.14159265359;
    a = sqrt(r*r - ha * ha);
    b = sqrt(r * r - hb * hb);
    h = ha - hb;
    // Had some trouble on this one. Output was always 0.0. According to StackExchange question 69714576, since its a floating point operation,
    // at least one value has to be a floating point. Original values were 1 and 6, changing to 1.0 and 6.0 fixed logic. 
    volume = 1.0 / 6.0 * pi * h * (3 * a * a + 3 * b * b + h * h);
    return volume;
}

int main(){
    // Declares variables
    int n, valid;
    float r, ha, hb, surface_area, volume, average_surface_area, average_volume;
    // Initializes the sum. Also had issues with this, originally started with garbage values. 
    float sum_surface_area = 0.0f;
    float sum_volume = 0.0f;

    // Gets number from use
    n = get_number();

    // Loops for n segments
    for(int i = 0; i < n; i++){
        // Asks for parameters until check_validity returns true
        do{
        printf("Obtaining data for spherical segment number %d\n", i + 1);
            r = get_radius();
            ha = get_top_height();
            hb = get_bottom_height();

            valid = check_validity(r, ha, hb);

            if(!valid){
                printf("Invalid Input.\n");
            }
        printf("Entered Data: R = %.2f ha = %.2f hb = %.2f\n", r, ha, hb);
        } while (!valid);
        // Calculates and outputs surface area of current segment
        surface_area = get_surface_area(r, ha, hb);
        volume = get_volume(r, ha, hb);
        printf("Total Surface Area: %.2f Volume %.2f\n", surface_area, volume);
        // Logic to get sum of all segments 
        sum_surface_area = sum_surface_area + surface_area;
        sum_volume = sum_volume + volume;
    }

    // Calculates the average. Originally a seperate function, then realized I can do them in one line
    average_surface_area = sum_surface_area / n;
    average_volume = sum_volume / n;

    // Outputs all results
    printf("Total Average Results:\n");
    printf("Average Surface Area = %.2f Average Volume = %.2f\n", average_surface_area, average_volume);
    return 0;
}
