#ifndef KART_H
#define KART_H

#include <iostream>
#include <string>

class Kart {
private:
    int id;
    std::string brand;
    std::string model;
    int maxSpeed;
    double rentPrice;

public:
    Kart();
    Kart(int id, std::string brand, std::string model,
         int maxSpeed, double rentPrice);

    int getId() const;
    std::string getBrand() const;
    std::string getModel() const;
    int getMaxSpeed() const;
    double getRentPrice() const;

    void setBrand(std::string brand);
    void setModel(std::string model);
    void setMaxSpeed(int speed);
    void setRentPrice(double price);

    friend std::ostream& operator<<(std::ostream& out, const Kart& k);
    friend std::istream& operator>>(std::istream& in, Kart& k);
};

#endif