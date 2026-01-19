#pragma once
#include "JsonDataProvider.h"
#include "XmlService.h"

class XmlToJsonAdapter : public JsonDataProvider {
private:
    XmlService* xmlService;

public:
    explicit XmlToJsonAdapter(XmlService* service);
    std::string getJsonData() override;
};
