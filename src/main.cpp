#include <iostream>
#include "XmlService.h"
#include "XmlToJsonAdapter.h"

int main() {
    XmlService xmlService;
    JsonDataProvider* adapter = new XmlToJsonAdapter(&xmlService);

    std::cout << adapter->getJsonData() << std::endl;

    delete adapter;
    return 0;
}
