#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Schema/FacetType.h"
#include "unitysdk/System/Xml/Schema/XmlSchemaAnnotated.h"

namespace System { class String; }

#define SYSTEM_XML_SCHEMA_XMLSCHEMAFACET_GET_FACETTYPE_OFFSET UNITYSDK_OFFSET(0x1481DB80)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAFACET_GET_ISFIXED_OFFSET UNITYSDK_OFFSET(0x1481DB70)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAFACET_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x1481DC20)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAFACET_SET_FACETTYPE_OFFSET UNITYSDK_OFFSET(0x1481DB90)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAFACET_SET_ISFIXED_OFFSET UNITYSDK_OFFSET(0x1481DBA0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAFACET_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x1481DB60)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAFACET__CTOR_OFFSET UNITYSDK_OFFSET(0x147ED7C0)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int XmlSchemaFacet_TypeDefinitionIndex = 50771;

	class XmlSchemaFacet : public ::System::Xml::Schema::XmlSchemaAnnotated
	{
	public:
		::System::String* value; // 0x50
		::System::Xml::Schema::FacetType facetType; // 0x58
		::System::Boolean isFixed; // 0x5C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAFACET__CTOR_OFFSET))(this);
		}

		::System::Void set_Value(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAFACET_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsFixed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAFACET_GET_ISFIXED_OFFSET))(this);
		}

		::System::Xml::Schema::FacetType get_FacetType()
		{
			return ((::System::Xml::Schema::FacetType(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAFACET_GET_FACETTYPE_OFFSET))(this);
		}

		::System::Void set_FacetType(::System::Xml::Schema::FacetType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::FacetType))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAFACET_SET_FACETTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsFixed(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAFACET_SET_ISFIXED_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Value()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAFACET_GET_VALUE_OFFSET))(this);
		}
	};
}
