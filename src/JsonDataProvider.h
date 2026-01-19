#pragma once
#include <string>

class JsonDataProvider {
public:
    virtual std::string getJsonData() = 0;
    virtual ~JsonDataProvider() = default;
};
