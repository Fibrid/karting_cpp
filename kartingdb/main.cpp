#include "Database.h"
#include <iostream>

int main() {
    Database db;
    db.load("karting.txt");

    int choice;

    do {
        std::cout << "\n=== БАЗА ДАННЫХ КАРТИНГА ===\n";
        std::cout << "1. Вывести базу\n";
        std::cout << "2. Добавить карт\n";
        std::cout << "3. Найти по марке\n";
        std::cout << "4. Найти по скорости\n";
        std::cout << "5. Удалить карт\n";
        std::cout << "6. Редактировать карт\n";
        std::cout << "0. Выход\n";
        std::cout << "Введите номер: ";
        std::cin >> choice;

        switch (choice) {
        case 1:
            db.print();
            break;

        case 2: {
            Kart k;
            std::cout << "Введите:\n";
            std::cout << "id марка модель скорость цена\n";
            std::cin >> k;
            db.add(k);
            db.save("karting.txt");
            break;
        }

        case 3: {
            std::string brand;
            std::cout << "Марка: ";
            std::cin >> brand;
            db.findByBrand(brand);
            break;
        }

        case 4: {
            int speed;
            std::cout << "Минимальная скорость: ";
            std::cin >> speed;
            db.findBySpeed(speed);
            break;
        }

        case 5: {
            int id;
            std::cout << "ID: ";
            std::cin >> id;
            db.remove(id);
            db.save("karting.txt");
            break;
        }

        case 6: {
            int id;
            std::cout << "ID: ";
            std::cin >> id;
            db.edit(id);
            db.save("karting.txt");
            break;
        }

        case 0:
            break;

        default:
            std::cout << "Неверный пункт меню.\n";
        }

    } while (choice != 0);

    return 0;
}