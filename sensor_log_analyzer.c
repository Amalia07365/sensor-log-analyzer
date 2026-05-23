#include <stdio.h>


typedef struct{
    int timeSec;
    double speedKmh;
    double frontDistanceM;
    double batteryPercent;
}SensorSnapshot;

void inputSnapShots(SensorSnapshot data[], int size);
double computeAverageSpeed(SensorSnapshot data[], int size);
void findMinimums(SensorSnapshot data[], int size, double *minDistance, double *minBattery);
void printSnapShots(SensorSnapshot data[], int size, double average, double *minDistance, double *minBattery);
void checkDanger(SensorSnapshot data[], int size);


int main(void){
    SensorSnapshot data[5];
    int size = 5;
    double minBattery;
    double minDistance;

    inputSnapShots(data, size);
    double average = computeAverageSpeed(data, size);
    findMinimums(data, size, &minDistance,  &minBattery);
    printSnapShots(data, size, average, &minDistance, &minBattery);
    checkDanger(data, size);
}

void inputSnapShots(SensorSnapshot data[], int size){
    for(int i  = 0; i < size; i++){
        printf("What is the time (seconds)?:");
        scanf("%d", &data[i].timeSec);

        printf("What is the speed (km/h)?:");
        scanf("%lf", &data[i].speedKmh);

        printf("What is the front obstacle distance (meters)?:");
        scanf("%lf", &data[i].frontDistanceM);

        printf("What is the battery percent?:");
        scanf("%lf", &data[i].batteryPercent);
    }
}

double computeAverageSpeed(SensorSnapshot data[], int size){
    double total = 0.0;
    for(int i = 0; i < size; i++){
        total += data[i].speedKmh;
    }
    double average = total/size;
    return average;
}

void findMinimums(SensorSnapshot data[], int size, double *minDistance, double *minBattery){
    *minDistance = data[0].frontDistanceM;
    *minBattery = data[0].batteryPercent;
    for(int i = 1; i < size; i++){
        if(data[i].frontDistanceM < *minDistance){
            *minDistance = data[i].frontDistanceM;
        }
        if(data[i].batteryPercent < *minBattery){
            *minBattery = data[i].batteryPercent;
        }
    }
}

void printSnapShots(SensorSnapshot data[], int size, double average, double *minDistance, double *minBattery){
    printf("--Sensor Snapshot Report--\n");
    for(int i = 0; i < size; i++){
        SensorSnapshot *current = &data[i];
        printf("Snapshot: %d.", i + 1);
        printf(" Time=%d sec(s),", current->timeSec);
        printf(" Speed=%.1lf km/h,", current->speedKmh);
        printf(" Front Distance=%.1lf m,", current->frontDistanceM);
        printf(" Battery=%.1lf\n\n", current->batteryPercent);
    }
    printf("---Summary---\n");
    printf("Average Speed: %.2lf km/h \n", average);
    printf("Minimum Front Distance: %.2lf m\n", *minDistance);
    printf("Minimum Battery Level: %.2lf\n", *minBattery);
}

void checkDanger(SensorSnapshot data[], int size){
    int danger = 0; 
    for(int i = 0; i < size; i++){
        if(data[i].frontDistanceM < 5.0 || data[i].batteryPercent < 15.0) {
            danger = 1;
        }
    }
    if(danger){
        printf("WARNING: Dangerous condition detected.\n");
    }
    else{
        printf("System Status: All readings within safe range.\n");
    }
    
}