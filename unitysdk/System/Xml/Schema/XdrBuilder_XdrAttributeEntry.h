#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Schema/SchemaNames_Token.h"
#include "unitysdk/System/Xml/XmlTokenizedType.h"
#include "unitysdk/System/Object.h"

namespace System::Xml::Schema { class XdrBuilder_XdrBuildFunction; }
namespace System::Xml::Schema { class XmlSchemaDatatype; }

#define SYSTEM_XML_SCHEMA_XDRBUILDER_XDRATTRIBUTEENTRY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x149979F0)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_XDRATTRIBUTEENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x149979C0)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int XdrBuilder_XdrAttributeEntry_TypeDefinitionIndex = 51176;

	class XdrBuilder_XdrAttributeEntry : public ::System::Object
	{
	public:
		::System::Xml::Schema::XmlSchemaDatatype* _Datatype; // 0x10
		::System::Xml::Schema::XdrBuilder_XdrBuildFunction* _BuildFunc; // 0x18
		::System::Int32 _SchemaFlags; // 0x20
		::System::Xml::Schema::SchemaNames_Token _Attribute; // 0x24

		::System::Void _ctor(::System::Xml::Schema::SchemaNames_Token BF834F5665C88EA2, ::System::Xml::XmlTokenizedType FEB5341D9BC80C9D, ::System::Xml::Schema::XdrBuilder_XdrBuildFunction* F1A72AB6C047CBB9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::SchemaNames_Token, ::System::Xml::XmlTokenizedType, ::System::Xml::Schema::XdrBuilder_XdrBuildFunction*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_XDRATTRIBUTEENTRY__CTOR_OFFSET))(this, BF834F5665C88EA2, FEB5341D9BC80C9D, F1A72AB6C047CBB9);
		}

		::System::Void _ctor_1(::System::Xml::Schema::SchemaNames_Token BF834F5665C88EA2, ::System::Xml::XmlTokenizedType FEB5341D9BC80C9D, ::System::Int32 F446A557468B9DE0, ::System::Xml::Schema::XdrBuilder_XdrBuildFunction* F1A72AB6C047CBB9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::SchemaNames_Token, ::System::Xml::XmlTokenizedType, ::System::Int32, ::System::Xml::Schema::XdrBuilder_XdrBuildFunction*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_XDRATTRIBUTEENTRY__CTOR_1_OFFSET))(this, BF834F5665C88EA2, FEB5341D9BC80C9D, F446A557468B9DE0, F1A72AB6C047CBB9);
		}
	};
}
