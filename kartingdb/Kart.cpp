#include "Kart.h"

Kart::Kart() {
    id = 0;
    brand = "";
    model = "";
    maxSpeed = 0;
    rentPrice = 0;
}

Kart::Kart(int id, std::string brand, std::string model,
           int maxSpeed, double rentPrice) {
    this->id = id;
    this->brand = brand;
    this->model = model;
    this->maxSpeed = maxSpeed;
    this->rentPrice = rentPrice;
}

int Kart::getId() const {
    return id;
}

std::string Kart::getBrand() const {
    return brand;
}

std::string Kart::getModel() const {
    return model;
}

int Kart::getMaxSpeed() const {
    return maxSpeed;
}

double Kart::getRentPrice() const {
    return rentPrice;
}

void Kart::setBrand(std::string brand) {
    this->brand = brand;
}

void Kart::setModel(std::string model) {
    this->model = model;
}

void Kart::setMaxSpeed(int speed) {
    maxSpeed = speed;
}

void Kart::setRentPrice(double price) {
    rentPrice = price;
}

std::ostream& operator<<(std::ostream& out, const Kart& k) {
    out << k.id << " "
        << k.brand << " "
        << k.model << " "
        << k.maxSpeed << " "
        << k.rentPrice;
    return out;
}

std::istream& operator>>(std::istream& in, Kart& k) {
    in >> k.id
       >> k.brand
       >> k.model
       >> k.maxSpeed
       >> k.rentPrice;
    return in;
}