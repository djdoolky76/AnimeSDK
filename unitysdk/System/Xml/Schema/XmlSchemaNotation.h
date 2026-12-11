#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Schema/XmlSchemaAnnotated.h"

namespace System { class String; }
namespace System::Xml { class XmlQualifiedName; }

#define SYSTEM_XML_SCHEMA_XMLSCHEMANOTATION_GET_NAMEATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x149D98F0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMANOTATION_GET_NAME_OFFSET UNITYSDK_OFFSET(0x149D98C0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMANOTATION_GET_PUBLIC_OFFSET UNITYSDK_OFFSET(0x149D98B0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMANOTATION_GET_QUALIFIEDNAME_OFFSET UNITYSDK_OFFSET(0x149D98A0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMANOTATION_GET_SYSTEM_OFFSET UNITYSDK_OFFSET(0x149D9900)
#define SYSTEM_XML_SCHEMA_XMLSCHEMANOTATION_SET_NAMEATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x149D98D0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMANOTATION_SET_NAME_OFFSET UNITYSDK_OFFSET(0x149D9890)
#define SYSTEM_XML_SCHEMA_XMLSCHEMANOTATION_SET_PUBLIC_OFFSET UNITYSDK_OFFSET(0x149D9880)
#define SYSTEM_XML_SCHEMA_XMLSCHEMANOTATION_SET_QUALIFIEDNAME_OFFSET UNITYSDK_OFFSET(0x149D9870)
#define SYSTEM_XML_SCHEMA_XMLSCHEMANOTATION_SET_SYSTEM_OFFSET UNITYSDK_OFFSET(0x149D98E0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMANOTATION__CTOR_OFFSET UNITYSDK_OFFSET(0x149D9810)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int XmlSchemaNotation_TypeDefinitionIndex = 51311;

	class XmlSchemaNotation : public ::System::Xml::Schema::XmlSchemaAnnotated
	{
	public:
		::System::String* name; // 0x50
		::System::String* publicId; // 0x58
		::System::Xml::XmlQualifiedName* qname; // 0x60
		::System::String* systemId; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMANOTATION__CTOR_OFFSET))(this);
		}

		::System::Void set_QualifiedName(::System::Xml::XmlQualifiedName* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlQualifiedName*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMANOTATION_SET_QUALIFIEDNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Public(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMANOTATION_SET_PUBLIC_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Name(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMANOTATION_SET_NAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Xml::XmlQualifiedName* get_QualifiedName()
		{
			return ((::System::Xml::XmlQualifiedName*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMANOTATION_GET_QUALIFIEDNAME_OFFSET))(this);
		}

		::System::String* get_Public()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMANOTATION_GET_PUBLIC_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMANOTATION_GET_NAME_OFFSET))(this);
		}

		::System::Void set_NameAttribute(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMANOTATION_SET_NAMEATTRIBUTE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_System(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMANOTATION_SET_SYSTEM_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_NameAttribute()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMANOTATION_GET_NAMEATTRIBUTE_OFFSET))(this);
		}

		::System::String* get_System()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMANOTATION_GET_SYSTEM_OFFSET))(this);
		}
	};
}
