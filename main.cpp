#include <iostream>
#include "ArrTxt.h"
#include "ArrCsv.h"

int main() {
    try {
        ArrTxt txtArray(5);
        for (int i = 0; i < txtArray.getSize(); i++) {
            txtArray.setValue(i, (i + 1) * 10);
        }
        
        txtArray.saveToTxt();
        
        ArrCsv csvArray(4);
        for (int i = 0; i < csvArray.getSize(); i++) {
            csvArray.setValue(i, (i + 1) * 20);
        }
        
        csvArray.saveToCsv();
        
        txtArray.print();
        std::cout << "Размер txtArray: " << txtArray.getSize() << std::endl;
        
    } catch (const std::exception& e) {
        std::cerr << "Ошибка: " << e.what() << std::endl;
        return 1;
    }
    
    return 0;
}