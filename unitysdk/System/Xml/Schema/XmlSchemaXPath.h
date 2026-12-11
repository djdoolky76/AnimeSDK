#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Schema/XmlSchemaAnnotated.h"

namespace System { class String; }

#define SYSTEM_XML_SCHEMA_XMLSCHEMAXPATH_GET_XPATH_OFFSET UNITYSDK_OFFSET(0x149181D0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAXPATH_SET_XPATH_OFFSET UNITYSDK_OFFSET(0x149181C0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAXPATH__CTOR_OFFSET UNITYSDK_OFFSET(0x148C80E0)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int XmlSchemaXPath_TypeDefinitionIndex = 51065;

	class XmlSchemaXPath : public ::System::Xml::Schema::XmlSchemaAnnotated
	{
	public:
		::System::String* xpath; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAXPATH__CTOR_OFFSET))(this);
		}

		::System::Void set_XPath(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAXPATH_SET_XPATH_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_XPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAXPATH_GET_XPATH_OFFSET))(this);
		}
	};
}
