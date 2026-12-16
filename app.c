#include "sim.h"

// #include <stdio.h>

int get_color(int i, int max_iterations) {
    if (i == max_iterations) {
        return 0xFF000000;
    }
    int v = (i * 255) / (max_iterations - 1);
    int r = v;
    int g = v;
    int b = 255;
    return 0xFF000000 | (r << 16) | (g << 8) | b;
}

void app() {
    const float x_min = -2.5;
    const float x_max = 1.0;
    const float y_min = -1.0;
    const float y_max = 1.0;
    float dx = x_max - x_min;
    float dy = y_max - y_min;

    const int width = 100;// SIM_X_SIZE;
    const int height = 100;//SIM_Y_SIZE;
    const int MAX_ITERATIONS = 100;//100;
    float scale = (x_max - x_min) / width;

    // https://mandelbrot.dev/
    const float center_x = -0.743643887;
    const float center_y = 0.131825904;

    for (float zoom = 1.0; zoom < 10000.0; zoom *= 1.5) {
        // printf("zoom: %f\n", zoom);
        for (int py = 0; py < height; ++py) {
            for (int px = 0; px < width; ++px) {
                // float x = x_min + (px / (float) SIM_X_SIZE) * dx;
                // float y = y_min + (py / (float) SIM_Y_SIZE) * dy;
                float x = center_x + (px - width / 2.0) * scale / zoom;
                float y = center_y + (py - height / 2.0) * scale / zoom;

                float c_r = x;
                float c_im = y;
                float z_r = 0.0;
                float z_im = 0.0;

                int i;
                for (i = 0; i < MAX_ITERATIONS; ++i) {
                    float z_r_new = z_r * z_r - z_im * z_im + c_r;
                    float z_im_new = 2.0 * z_r * z_im + c_im;

                    z_r = z_r_new;
                    z_im = z_im_new;

                    float zz = z_r * z_r + z_im * z_im;
                    if (zz > 4.0) {
                        break;
                    }
                }
                
                // int color = i == MAX_ITERATIONS ? 0xFF000000 : 0xFFFFFFFF;
                int color = get_color(i, MAX_ITERATIONS);
                simPutPixel(px, py, color);
            }
        }
        simFlush();
    }
}
