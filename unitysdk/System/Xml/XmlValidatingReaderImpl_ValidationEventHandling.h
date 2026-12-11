#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Schema/XmlSeverityType.h"
#include "unitysdk/System/Object.h"

namespace System { class Exception; }
namespace System::Xml { class XmlValidatingReaderImpl; }
namespace System::Xml::Schema { class ValidationEventHandler; }

#define SYSTEM_XML_XMLVALIDATINGREADERIMPL_VALIDATIONEVENTHANDLING_ADDHANDLER_OFFSET UNITYSDK_OFFSET(0x148B3F70)
#define SYSTEM_XML_XMLVALIDATINGREADERIMPL_VALIDATIONEVENTHANDLING_SYSTEM_XML_IVALIDATIONEVENTHANDLING_GET_EVENTHANDLER_OFFSET UNITYSDK_OFFSET(0x148B4F80)
#define SYSTEM_XML_XMLVALIDATINGREADERIMPL_VALIDATIONEVENTHANDLING_SYSTEM_XML_IVALIDATIONEVENTHANDLING_SENDEVENT_OFFSET UNITYSDK_OFFSET(0x148B4F90)
#define SYSTEM_XML_XMLVALIDATINGREADERIMPL_VALIDATIONEVENTHANDLING__CTOR_OFFSET UNITYSDK_OFFSET(0x148B3F60)

namespace System::Xml
{
	inline static constexpr unsigned int XmlValidatingReaderImpl_ValidationEventHandling_TypeDefinitionIndex = 50923;

	class XmlValidatingReaderImpl_ValidationEventHandling : public ::System::Object
	{
	public:
		::System::Xml::Schema::ValidationEventHandler* eventHandler; // 0x10
		::System::Xml::XmlValidatingReaderImpl* reader; // 0x18

		::System::Void _ctor(::System::Xml::XmlValidatingReaderImpl* E7463CBF5EA2F720)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlValidatingReaderImpl*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLVALIDATINGREADERIMPL_VALIDATIONEVENTHANDLING__CTOR_OFFSET))(this, E7463CBF5EA2F720);
		}

		::System::Object* System_Xml_IValidationEventHandling_get_EventHandler()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLVALIDATINGREADERIMPL_VALIDATIONEVENTHANDLING_SYSTEM_XML_IVALIDATIONEVENTHANDLING_GET_EVENTHANDLER_OFFSET))(this);
		}

		::System::Void System_Xml_IValidationEventHandling_SendEvent(::System::Exception* E0E1EC7099D70548, ::System::Xml::Schema::XmlSeverityType AFD9CE1D62DED79A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Exception*, ::System::Xml::Schema::XmlSeverityType))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLVALIDATINGREADERIMPL_VALIDATIONEVENTHANDLING_SYSTEM_XML_IVALIDATIONEVENTHANDLING_SENDEVENT_OFFSET))(this, E0E1EC7099D70548, AFD9CE1D62DED79A);
		}

		::System::Void AddHandler(::System::Xml::Schema::ValidationEventHandler* FB24A3D5CE80D662)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::ValidationEventHandler*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLVALIDATINGREADERIMPL_VALIDATIONEVENTHANDLING_ADDHANDLER_OFFSET))(this, FB24A3D5CE80D662);
		}
	};
}
