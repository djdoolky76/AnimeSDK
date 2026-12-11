#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Schema/Compositor.h"
#include "unitysdk/System/Xml/Schema/XmlSchemaObject.h"

namespace System { class String; }
namespace System { class Uri; }
namespace System::Xml { class XmlAttribute; }
namespace System::Xml::Schema { class XmlSchema; }

#define SYSTEM_XML_SCHEMA_XMLSCHEMAEXTERNAL_GET_BASEURI_OFFSET UNITYSDK_OFFSET(0x1496DFC0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAEXTERNAL_GET_COMPOSITOR_OFFSET UNITYSDK_OFFSET(0x1496DF80)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAEXTERNAL_GET_IDATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1496DF90)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAEXTERNAL_GET_ID_OFFSET UNITYSDK_OFFSET(0x1496DF60)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAEXTERNAL_GET_SCHEMALOCATION_OFFSET UNITYSDK_OFFSET(0x1496E020)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAEXTERNAL_GET_SCHEMA_OFFSET UNITYSDK_OFFSET(0x1496DFA0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAEXTERNAL_SETUNHANDLEDATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1496DFF0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAEXTERNAL_SET_BASEURI_OFFSET UNITYSDK_OFFSET(0x1496E010)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAEXTERNAL_SET_COMPOSITOR_OFFSET UNITYSDK_OFFSET(0x1496E000)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAEXTERNAL_SET_IDATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1496DFB0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAEXTERNAL_SET_ID_OFFSET UNITYSDK_OFFSET(0x1496E030)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAEXTERNAL_SET_SCHEMALOCATION_OFFSET UNITYSDK_OFFSET(0x1496DFD0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAEXTERNAL_SET_SCHEMA_OFFSET UNITYSDK_OFFSET(0x1496DF70)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAEXTERNAL__CTOR_OFFSET UNITYSDK_OFFSET(0x1496DFE0)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int XmlSchemaExternal_TypeDefinitionIndex = 51138;

	class XmlSchemaExternal : public ::System::Xml::Schema::XmlSchemaObject
	{
	public:
		::System::Xml::Schema::XmlSchema* schema; // 0x38
		::System::Uri* baseUri; // 0x40
		::System::String* location; // 0x48
		::System::String* id; // 0x50
		::Il2CppArray<::System::Xml::XmlAttribute*>* moreAttributes; // 0x58
		::System::Xml::Schema::Compositor compositor; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAEXTERNAL__CTOR_OFFSET))(this);
		}

		::System::String* get_Id()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAEXTERNAL_GET_ID_OFFSET))(this);
		}

		::System::Void set_Schema(::System::Xml::Schema::XmlSchema* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchema*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAEXTERNAL_SET_SCHEMA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Xml::Schema::Compositor get_Compositor()
		{
			return ((::System::Xml::Schema::Compositor(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAEXTERNAL_GET_COMPOSITOR_OFFSET))(this);
		}

		::System::String* get_IdAttribute()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAEXTERNAL_GET_IDATTRIBUTE_OFFSET))(this);
		}

		::System::Xml::Schema::XmlSchema* get_Schema()
		{
			return ((::System::Xml::Schema::XmlSchema*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAEXTERNAL_GET_SCHEMA_OFFSET))(this);
		}

		::System::Void set_IdAttribute(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAEXTERNAL_SET_IDATTRIBUTE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Uri* get_BaseUri()
		{
			return ((::System::Uri*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAEXTERNAL_GET_BASEURI_OFFSET))(this);
		}

		::System::Void set_SchemaLocation(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAEXTERNAL_SET_SCHEMALOCATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetUnhandledAttributes(::Il2CppArray<::System::Xml::XmlAttribute*>* AF1912DB81F16C34)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Xml::XmlAttribute*>*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAEXTERNAL_SETUNHANDLEDATTRIBUTES_OFFSET))(this, AF1912DB81F16C34);
		}

		::System::Void set_Compositor(::System::Xml::Schema::Compositor E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::Compositor))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAEXTERNAL_SET_COMPOSITOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_BaseUri(::System::Uri* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Uri*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAEXTERNAL_SET_BASEURI_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_SchemaLocation()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAEXTERNAL_GET_SCHEMALOCATION_OFFSET))(this);
		}

		::System::Void set_Id(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAEXTERNAL_SET_ID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
