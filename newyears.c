#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>   // For usleep() on POSIX/Linux/macOS

// Cross-platform sleep helper in milliseconds
void sleep_ms(int milliseconds) {
    usleep(milliseconds * 1000);
}

// Clear terminal screen and reset cursor position using ANSI escape codes
void clear_screen(void) {
    printf("\033[2J\033[H");
    fflush(stdout);
}

// Draw a single frame with the burst centered at (center_x, center_y)
void draw_firework_frame(int center_x, int center_y, int radius, int burst_id) {
    const int height = 21;
    const int width = 55;

    const char *colors[] = {
        "\033[1;33m", // Bright Yellow
        "\033[1;31m", // Bright Red
        "\033[1;36m", // Bright Cyan
        "\033[1;35m", // Bright Magenta
        "\033[1;32m"  // Bright Green
    };
    const char *color = colors[burst_id % 5];
    const char *reset = "\033[0m";

    clear_screen();
    printf("%s=== NEW YEAR RECTANGULAR PATH ===%s  Pos: (%2d, %2d)\n\n",
           color, reset, center_x, center_y);

    for (int y = 0; y < height; y++) {
        for (int x = 0; x < width; x++) {
            int dx = x - center_x;
            int dy = (y - center_y) * 2;
            int dist_sq = dx * dx + dy * dy;
            int r_sq = radius * radius;

            if (dist_sq >= r_sq - 4 && dist_sq <= r_sq + 4) {
                if ((x + y + burst_id) % 3 == 0) {
                    printf("%s*%s", color, reset);
                } else if ((x * y + radius) % 4 == 0) {
                    printf("%s+%s", color, reset);
                } else {
                    printf("%s.%s", color, reset);
                }
            } else if (x == center_x && y == center_y) {
                printf("%s@%s", color, reset);
            } else {
                printf(" ");
            }
        }
        printf("\n");
    }

    printf("\n%s      HAPPY NEW YEAR!      %s\n", color, reset);
    fflush(stdout);
}

int main(void) {
    // 1. Countdown loop
    for (int count = 5; count >= 1; count--) {
        clear_screen();
        printf("\n\n\t\033[1;36mGet Ready for New Year...\033[0m\n\n");
        printf("\t\t\033[1;33m[  %d  ]\033[0m\n\n", count);
        fflush(stdout);
        sleep_ms(800);
    }

    // Rectangular path bounds for the firework center
    const int min_x = 12;
    const int max_x = 42;
    const int min_y = 4;
    const int max_y = 15;

    int x = min_x;
    int y = min_y;
    int step = 0;

    // 2. Move in a clockwise rectangle using four edge loops
    for (int laps = 0; laps < 2; laps++) {
        // Move right along top edge
        for (x = min_x; x <= max_x; x += 3) {
            int radius = (step % 4) + 2;
            draw_firework_frame(x, y, radius, step++);
            sleep_ms(70);
        }
        x = max_x;

        // Move down along right edge
        for (y = min_y + 1; y <= max_y; y += 2) {
            int radius = (step % 4) + 2;
            draw_firework_frame(x, y, radius, step++);
            sleep_ms(70);
        }
        y = max_y;

        // Move left along bottom edge
        for (x = max_x - 3; x >= min_x; x -= 3) {
            int radius = (step % 4) + 2;
            draw_firework_frame(x, y, radius, step++);
            sleep_ms(70);
        }
        x = min_x;

        // Move up along left edge
        for (y = max_y - 2; y >= min_y; y -= 2) {
            int radius = (step % 4) + 2;
            draw_firework_frame(x, y, radius, step++);
            sleep_ms(70);
        }
        y = min_y;
    }

    // 3. Final blinking celebration banner loop
    for (int blink = 0; blink < 6; blink++) {
        clear_screen();
        const char *border_color = (blink % 2 == 0) ? "\033[1;33m" : "\033[1;35m";
        printf("%s*****************************************%s\n", border_color, "\033[0m");
        printf("%s*       HAPPY NEW YEAR! CELEBRATE!      *%s\n", border_color, "\033[0m");
        printf("%s*****************************************%s\n", border_color, "\033[0m");
        fflush(stdout);
        sleep_ms(300);
    }

    return 0;
}