#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Schema/XmlSchemaObject.h"

namespace System { class String; }
namespace System::Xml { class XmlAttribute; }
namespace System::Xml::Schema { class XmlSchemaObjectCollection; }

#define SYSTEM_XML_SCHEMA_XMLSCHEMAANNOTATION_GET_IDATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x148A3BD0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAANNOTATION_GET_ID_OFFSET UNITYSDK_OFFSET(0x148A3BE0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAANNOTATION_GET_ITEMS_OFFSET UNITYSDK_OFFSET(0x148A3BF0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAANNOTATION_SETUNHANDLEDATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x148A3C00)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAANNOTATION_SET_IDATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x148A3BC0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAANNOTATION_SET_ID_OFFSET UNITYSDK_OFFSET(0x148A3C10)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAANNOTATION__CTOR_OFFSET UNITYSDK_OFFSET(0x148A3C20)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int XmlSchemaAnnotation_TypeDefinitionIndex = 50887;

	class XmlSchemaAnnotation : public ::System::Xml::Schema::XmlSchemaObject
	{
	public:
		::System::Xml::Schema::XmlSchemaObjectCollection* items; // 0x38
		::System::String* id; // 0x40
		::Il2CppArray<::System::Xml::XmlAttribute*>* moreAttributes; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAANNOTATION__CTOR_OFFSET))(this);
		}

		::System::Void set_IdAttribute(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAANNOTATION_SET_IDATTRIBUTE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_IdAttribute()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAANNOTATION_GET_IDATTRIBUTE_OFFSET))(this);
		}

		::System::String* get_Id()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAANNOTATION_GET_ID_OFFSET))(this);
		}

		::System::Xml::Schema::XmlSchemaObjectCollection* get_Items()
		{
			return ((::System::Xml::Schema::XmlSchemaObjectCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAANNOTATION_GET_ITEMS_OFFSET))(this);
		}

		::System::Void SetUnhandledAttributes(::Il2CppArray<::System::Xml::XmlAttribute*>* AF1912DB81F16C34)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Xml::XmlAttribute*>*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAANNOTATION_SETUNHANDLEDATTRIBUTES_OFFSET))(this, AF1912DB81F16C34);
		}

		::System::Void set_Id(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAANNOTATION_SET_ID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
