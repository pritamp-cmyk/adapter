#include "XmlToJsonAdapter.h"
#include <tinyxml2.h>
#include "nlohmann/json.hpp"


using json = nlohmann::json;
using namespace tinyxml2;

XmlToJsonAdapter::XmlToJsonAdapter(XmlService* service)
    : xmlService(service) {}

std::string XmlToJsonAdapter::getJsonData() {
    std::string xmlData = xmlService->getXmlData();

    XMLDocument doc;
    doc.Parse(xmlData.c_str());

    XMLElement* user = doc.FirstChildElement("user");

    json j;
    j["user"]["id"]    = user->FirstChildElement("id")->GetText();
    j["user"]["name"]  = user->FirstChildElement("name")->GetText();
    j["user"]["email"] = user->FirstChildElement("email")->GetText();

    return j.dump(4); // pretty JSON
}
