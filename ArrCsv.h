#ifndef ARRCSV_H
#define ARRCSV_H

#include "DynamicArray.cpp"
#include <fstream>
#include <chrono>
#include <iomanip>
#include <string>

class ArrCsv : public DynamicArray {
public:
    using DynamicArray::DynamicArray;
    
    void saveToCsv() {
        std::string filename = getCurrentDateTime() + ".csv";
        std::ofstream file(filename);
        if (!file.is_open()) {
            throw std::runtime_error("Не удалось открыть файл для записи: " + filename);
        }

        file << "Элементы массива:\n";
        for (int i = 0; i < getSize(); i++) {
            file << getValue(i) << " ";
        }
        
        file << "\nРазмер массива: " << getSize();
        file.close();
    }
    

private:
    std::string getCurrentDateTime() {
        auto now = std::chrono::system_clock::now();
        std::time_t now_time = std::chrono::system_clock::to_time_t(now);
        std::tm local_time = *std::localtime(&now_time);
        char buffer[50];
        std::strftime(buffer, sizeof(buffer), "%Y-%m-%d_%H-%M-%S", &local_time);
        return std::string(buffer);
    }
};


#endif