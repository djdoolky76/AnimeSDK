#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Schema/XmlSchemaObject.h"

namespace System { class String; }
namespace System::Xml { class XmlNode; }

#define SYSTEM_XML_SCHEMA_XMLSCHEMAAPPINFO_GET_MARKUP_OFFSET UNITYSDK_OFFSET(0x1491F3C0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAAPPINFO_SET_MARKUP_OFFSET UNITYSDK_OFFSET(0x1491F3D0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAAPPINFO_SET_SOURCE_OFFSET UNITYSDK_OFFSET(0x1491F3E0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAAPPINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x148CBA60)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int XmlSchemaAppInfo_TypeDefinitionIndex = 51087;

	class XmlSchemaAppInfo : public ::System::Xml::Schema::XmlSchemaObject
	{
	public:
		::Il2CppArray<::System::Xml::XmlNode*>* markup; // 0x38
		::System::String* source; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAAPPINFO__CTOR_OFFSET))(this);
		}

		::Il2CppArray<::System::Xml::XmlNode*>* get_Markup()
		{
			return ((::Il2CppArray<::System::Xml::XmlNode*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAAPPINFO_GET_MARKUP_OFFSET))(this);
		}

		::System::Void set_Markup(::Il2CppArray<::System::Xml::XmlNode*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Xml::XmlNode*>*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAAPPINFO_SET_MARKUP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Source(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAAPPINFO_SET_SOURCE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
