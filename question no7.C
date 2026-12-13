#include <stdio.h>

/* Union members share memory, so use each value before reading the next */
union WeatherForecast {
    float temperature;
    float precipitation;
};

int main(void) {
    union WeatherForecast w;
    float totalTemp = 0, totalRain = 0;

    for (int i = 0; i < 2; i++) {
        if (scanf("%f", &w.temperature) != 1) return 1;
        totalTemp += w.temperature;
        if (scanf("%f", &w.precipitation) != 1) return 1;
        totalRain += w.precipitation;
    }

    float avgTemp = totalTemp / 2, avgRain = totalRain / 2;
    const char *type;

    if (avgTemp >= 25 && avgRain < 10) type = "Sunny";
    else if (avgRain >= 10) type = "Rainy";
    else type = "Cloudy";

    printf("Average Temperature: %.2f\n", avgTemp);
    printf("Average Precipitation: %.2f\n", avgRain);
    printf("Predicted Weather: %s\n", type);
    return 0;
}
