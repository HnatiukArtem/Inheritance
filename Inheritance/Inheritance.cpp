#include <iostream>
using namespace std;

class Wheel {
public:
    Wheel(string, double, string);
    void show_info();
private:
    string material;
    double diameter;
    string type;
};

Wheel::Wheel(string mat, double diam, string t) {
    Wheel::material = mat;
    Wheel::diameter = diam;
    Wheel::type = t;
}

void Wheel::show_info() {
    cout << "-> Material: " << material << endl;
    cout << "-> Diameter: " << diameter << endl;
    cout << "-> Type: " << type << endl;
}

class Bicycle {
public:
    Bicycle(string, string, string, string, double, string, string, double);
    void show_bike_info();

private:
    string name;
    string brand;
    Wheel* front_wheel;
    Wheel* back_wheel;
};

Bicycle::Bicycle(string n, string b,
    string w1_mat, string w1_type, double w1_diam,
    string w2_mat, string w2_type, double w2_diam) 
{
    front_wheel = new Wheel(w1_mat, w1_diam, w1_type);
    back_wheel = new Wheel(w2_mat, w2_diam, w2_type);
    Bicycle::name = n;
    Bicycle::brand = b;
}

void Bicycle::show_bike_info() {
    cout << "     BICYCLE    " << endl;
    cout << "Name: " << name << endl;
    cout << "Brand: " << brand << endl;

    cout << "\nFront Wheel: " << endl;
    front_wheel->show_info();
    cout << "\nBack Wheel: " << endl;
    back_wheel->show_info();
    cout << "\n";
}

class Car {
public:
    Car(string, string,
        string, string, double,
        string, string, double,
        string, string, double,
        string, string, double);
    void show_car_info();

private:
    string model;
    string manufacturer;
    // 4 Wheels
    Wheel* fl_wheel;//front left
    Wheel* fr_wheel;
    Wheel* bl_wheel;//back left
    Wheel* br_wheel;
};

Car::Car(string m, string manu,
    string w1_mat, string w1_type, double w1_diam,
    string w2_mat, string w2_type, double w2_diam,
    string w3_mat, string w3_type, double w3_diam,
    string w4_mat, string w4_type, double w4_diam)
{
    fl_wheel = new Wheel(w1_mat, w1_diam, w1_type);
    fr_wheel = new Wheel(w2_mat, w2_diam, w2_type);
    bl_wheel = new Wheel(w3_mat, w3_diam, w3_type);
    br_wheel = new Wheel(w4_mat, w4_diam, w4_type);
    Car::model = m;
    Car::manufacturer = manu;
}

void Car::show_car_info() {
    cout << "     AUTO   " << endl;
    cout << "Madel: " << model << endl;
    cout << "Manufacturer: " << manufacturer << endl;

    cout << "\nFront left Wheel: " << endl;
    fl_wheel->show_info();

    cout << "\nFront right Wheel: " << endl;
    fr_wheel->show_info();

    cout << "\nBack left Wheel: " << endl;
    bl_wheel->show_info();

    cout << "\nBack right Wheel: " << endl;
    br_wheel->show_info();
}


int main()
{
    Bicycle my_bike("C62 Race", "Cube",
        "Rubber", "Road", 28.0,
        "Rubber", "Road", 28.0);

    Car my_car("Golf 7", "Volkswagen",
        "Rubber", "Summer", 17.0,
        "Rubber", "Summer", 17.0,
        "Rubber", "Summer", 17.0,
        "Rubber", "Summer", 17.0);

    my_bike.show_bike_info();
    my_car.show_car_info();
}
