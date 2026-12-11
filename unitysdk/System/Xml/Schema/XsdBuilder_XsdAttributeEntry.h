#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Schema/SchemaNames_Token.h"
#include "unitysdk/System/Object.h"

namespace System::Xml::Schema { class XsdBuilder_XsdBuildFunction; }

#define SYSTEM_XML_SCHEMA_XSDBUILDER_XSDATTRIBUTEENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x148D3E80)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int XsdBuilder_XsdAttributeEntry_TypeDefinitionIndex = 50982;

	class XsdBuilder_XsdAttributeEntry : public ::System::Object
	{
	public:
		::System::Xml::Schema::XsdBuilder_XsdBuildFunction* BuildFunc; // 0x10
		::System::Xml::Schema::SchemaNames_Token Attribute; // 0x18

		::System::Void _ctor(::System::Xml::Schema::SchemaNames_Token BF834F5665C88EA2, ::System::Xml::Schema::XsdBuilder_XsdBuildFunction* F1A72AB6C047CBB9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::SchemaNames_Token, ::System::Xml::Schema::XsdBuilder_XsdBuildFunction*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_XSDATTRIBUTEENTRY__CTOR_OFFSET))(this, BF834F5665C88EA2, F1A72AB6C047CBB9);
		}
	};
}
