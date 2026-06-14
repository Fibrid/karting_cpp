#ifndef DATABASE_H
#define DATABASE_H

#include "Kart.h"
#include <string>

class Database {
private:
    Kart* data;
    int size;

public:
    Database();
    ~Database();

    void load(const std::string& filename);
    void save(const std::string& filename);

    void print() const;
    void add(const Kart& k);
    void remove(int id);
    void edit(int id);

    void findByBrand(const std::string& brand) const;
    void findBySpeed(int speed) const;
};

#endif