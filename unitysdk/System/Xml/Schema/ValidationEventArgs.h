#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Schema/XmlSeverityType.h"
#include "unitysdk/System/EventArgs.h"

namespace System::Xml::Schema { class XmlSchemaException; }

#define SYSTEM_XML_SCHEMA_VALIDATIONEVENTARGS_GET_EXCEPTION_OFFSET UNITYSDK_OFFSET(0x148B3270)
#define SYSTEM_XML_SCHEMA_VALIDATIONEVENTARGS_GET_SEVERITY_OFFSET UNITYSDK_OFFSET(0x148B3260)
#define SYSTEM_XML_SCHEMA_VALIDATIONEVENTARGS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1489ADF0)
#define SYSTEM_XML_SCHEMA_VALIDATIONEVENTARGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14885620)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int ValidationEventArgs_TypeDefinitionIndex = 50920;

	class ValidationEventArgs : public ::System::EventArgs
	{
	public:
		::System::Xml::Schema::XmlSchemaException* ex; // 0x10
		::System::Xml::Schema::XmlSeverityType severity; // 0x18

		::System::Void _ctor(::System::Xml::Schema::XmlSchemaException* BCE23960CECEBA60, ::System::Xml::Schema::XmlSeverityType AFD9CE1D62DED79A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaException*, ::System::Xml::Schema::XmlSeverityType))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_VALIDATIONEVENTARGS__CTOR_OFFSET))(this, BCE23960CECEBA60, AFD9CE1D62DED79A);
		}

		::System::Void _ctor_1(::System::Xml::Schema::XmlSchemaException* BCE23960CECEBA60)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaException*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_VALIDATIONEVENTARGS__CTOR_1_OFFSET))(this, BCE23960CECEBA60);
		}

		::System::Xml::Schema::XmlSeverityType get_Severity()
		{
			return ((::System::Xml::Schema::XmlSeverityType(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_VALIDATIONEVENTARGS_GET_SEVERITY_OFFSET))(this);
		}

		::System::Xml::Schema::XmlSchemaException* get_Exception()
		{
			return ((::System::Xml::Schema::XmlSchemaException*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_VALIDATIONEVENTARGS_GET_EXCEPTION_OFFSET))(this);
		}
	};
}
