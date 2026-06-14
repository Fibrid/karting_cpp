#include "Database.h"
#include <fstream>
#include <iostream>

Database::Database() {
    data = nullptr;
    size = 0;
}

Database::~Database() {
    delete[] data;
}

void Database::add(const Kart& k) {
    Kart* temp = new Kart[size + 1];

    for (int i = 0; i < size; i++)
        temp[i] = data[i];

    temp[size] = k;

    delete[] data;
    data = temp;
    size++;
}

void Database::print() const {
    if (size == 0) {
        std::cout << "База данных пуста.\n";
        return;
    }

    for (int i = 0; i < size; i++)
        std::cout << data[i] << std::endl;
}

void Database::remove(int id) {
    int pos = -1;

    for (int i = 0; i < size; i++)
        if (data[i].getId() == id)
            pos = i;

    if (pos == -1) {
        std::cout << "Карт не найден.\n";
        return;
    }

    Kart* temp = new Kart[size - 1];

    int j = 0;
    for (int i = 0; i < size; i++) {
        if (i != pos)
            temp[j++] = data[i];
    }

    delete[] data;
    data = temp;
    size--;
}

void Database::edit(int id) {
    for (int i = 0; i < size; i++) {
        if (data[i].getId() == id) {

            std::string brand, model;
            int speed;
            double price;

            std::cout << "Марка: ";
            std::cin >> brand;

            std::cout << "Модель: ";
            std::cin >> model;

            std::cout << "Максимальная скорость: ";
            std::cin >> speed;

            std::cout << "Стоимость аренды: ";
            std::cin >> price;

            data[i].setBrand(brand);
            data[i].setModel(model);
            data[i].setMaxSpeed(speed);
            data[i].setRentPrice(price);

            return;
        }
    }

    std::cout << "Карт не найден.\n";
}

void Database::findByBrand(const std::string& brand) const {
    for (int i = 0; i < size; i++)
        if (data[i].getBrand() == brand)
            std::cout << data[i] << std::endl;
}

void Database::findBySpeed(int speed) const {
    for (int i = 0; i < size; i++)
        if (data[i].getMaxSpeed() >= speed)
            std::cout << data[i] << std::endl;
}

void Database::save(const std::string& filename) {
    std::ofstream fout(filename);

    for (int i = 0; i < size; i++)
        fout << data[i] << std::endl;

    fout.close();
}

void Database::load(const std::string& filename) {
    std::ifstream fin(filename);

    if (!fin)
        return;

    Kart k;

    while (fin >> k)
        add(k);

    fin.close();
}