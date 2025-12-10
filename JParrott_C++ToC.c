#include <stdio.h>
#include <stdlib.h>

//Function Prototype
void startEngine();

//Defining a base struct Vehicle
struct Vehicle {
    char *name[50];
    void (*accelerate)(struct Vehicle*);
    void (*brake)(struct Vehicle*);

    
};

//Creating a new struct Car that inherits from Vehicle
typedef struct Car {
    struct Vehicle base; 
} Car;

// Implementing the accelerate and brake functions for Car
void carAccelerate(struct Vehicle* v) {
    printf("%s's Car:  Pressing the gas pedal...\n", v->name );
}
void carBrake(struct Vehicle* v) {
    printf("%s's Car:  Pressing the brake pedal...\n", v->name);
}

int main() {
    //Creating an instance of Car
    Car myCar;
    
    // Allowing the user to input the name of the car owner
    printf("Please name the owner of the car:");
    scanf("%49s", myCar.base.name);

    //Assigning function pointers
    myCar.base.accelerate = carAccelerate;
    myCar.base.brake = carBrake;

    //Calling each function
    startEngine();
    myCar.base.accelerate(&myCar.base);
    myCar.base.brake(&myCar.base);

    return 0;
}

//Function to start the engine
void startEngine() {
    printf("Engine started!\n");
}