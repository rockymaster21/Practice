#include <stdio.h>
#include <stdlib.h>

#define WIDTH  640
#define HEIGHT 480

// Function to add two images
void addImages(unsigned char image1[HEIGHT][WIDTH], unsigned char image2[HEIGHT][WIDTH], unsigned char result[HEIGHT][WIDTH]) {
    for (int i = 0; i < HEIGHT; i++) {
        for (int j = 0; j < WIDTH; j++) {
            // Add corresponding pixel values of both images
            int sum = (int)image1[i][j] + (int)image2[i][j];
            // Ensure the result is within the range of 0 to 255
            result[i][j] = (unsigned char)(sum > 255 ? 255 : (sum < 0 ? 0 : sum));
        }
    }
}

// Function to display the resulting image
void displayImage(unsigned char image[HEIGHT][WIDTH]) {
    for (int i = 0; i < HEIGHT; i++) {
        for (int j = 0; j < WIDTH; j++) {
            printf("%3d ", image[i][j]);
        }
        printf("\n");
    }
}

// Function to load image from file
void loadImage(const char *filename, unsigned char image[HEIGHT][WIDTH]) {
    FILE *file = fopen(filename, "rb");
    if (!file) {
        printf("Error opening file: %s\n", filename);
        exit(1);
    }

    // Read pixel values from file
    fread(image, sizeof(unsigned char), WIDTH * HEIGHT, file);

    fclose(file);
}

int main() {
    // Define two images
    unsigned char image1[HEIGHT][WIDTH];
    unsigned char image2[HEIGHT][WIDTH];
    unsigned char result[HEIGHT][WIDTH];

    // Load images from files
    loadImage("image1.bin", image1);
    loadImage("image2.bin", image2);

    // Add the images
    addImages(image1, image2, result);

    // Display the resulting image
    displayImage(result);

    return 0;
}

