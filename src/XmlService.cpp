#include "XmlService.h"

std::string XmlService::getXmlData() {
    return R"(
        <user>
            <id>1</id>
            <name>Pritam</name>
            <email>pritam@gmail.com</email>
        </user>
    )";
}
