#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Schema/XmlSchemaSimpleTypeContent.h"

namespace System::Xml { class XmlQualifiedName; }
namespace System::Xml::Schema { class XmlSchemaObject; }
namespace System::Xml::Schema { class XmlSchemaObjectCollection; }
namespace System::Xml::Schema { class XmlSchemaSimpleType; }

#define SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLETYPEUNION_CLONE_OFFSET UNITYSDK_OFFSET(0x14893170)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLETYPEUNION_GET_BASEMEMBERTYPES_OFFSET UNITYSDK_OFFSET(0x14893360)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLETYPEUNION_GET_BASETYPES_OFFSET UNITYSDK_OFFSET(0x148930D0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLETYPEUNION_GET_MEMBERTYPES_OFFSET UNITYSDK_OFFSET(0x14893150)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLETYPEUNION_SETBASEMEMBERTYPES_OFFSET UNITYSDK_OFFSET(0x14893160)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLETYPEUNION_SET_MEMBERTYPES_OFFSET UNITYSDK_OFFSET(0x148930E0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLETYPEUNION__CTOR_OFFSET UNITYSDK_OFFSET(0x148930F0)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int XmlSchemaSimpleTypeUnion_TypeDefinitionIndex = 50840;

	class XmlSchemaSimpleTypeUnion : public ::System::Xml::Schema::XmlSchemaSimpleTypeContent
	{
	public:
		::Il2CppArray<::System::Xml::Schema::XmlSchemaSimpleType*>* baseMemberTypes; // 0x50
		::Il2CppArray<::System::Xml::XmlQualifiedName*>* memberTypes; // 0x58
		::System::Xml::Schema::XmlSchemaObjectCollection* baseTypes; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLETYPEUNION__CTOR_OFFSET))(this);
		}

		::System::Xml::Schema::XmlSchemaObjectCollection* get_BaseTypes()
		{
			return ((::System::Xml::Schema::XmlSchemaObjectCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLETYPEUNION_GET_BASETYPES_OFFSET))(this);
		}

		::System::Void set_MemberTypes(::Il2CppArray<::System::Xml::XmlQualifiedName*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Xml::XmlQualifiedName*>*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLETYPEUNION_SET_MEMBERTYPES_OFFSET))(this, E195662459BB85EA);
		}

		::Il2CppArray<::System::Xml::XmlQualifiedName*>* get_MemberTypes()
		{
			return ((::Il2CppArray<::System::Xml::XmlQualifiedName*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLETYPEUNION_GET_MEMBERTYPES_OFFSET))(this);
		}

		::System::Void SetBaseMemberTypes(::Il2CppArray<::System::Xml::Schema::XmlSchemaSimpleType*>* AC97E52DC75103CE)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Xml::Schema::XmlSchemaSimpleType*>*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLETYPEUNION_SETBASEMEMBERTYPES_OFFSET))(this, AC97E52DC75103CE);
		}

		::System::Xml::Schema::XmlSchemaObject* Clone()
		{
			return ((::System::Xml::Schema::XmlSchemaObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLETYPEUNION_CLONE_OFFSET))(this);
		}

		::Il2CppArray<::System::Xml::Schema::XmlSchemaSimpleType*>* get_BaseMemberTypes()
		{
			return ((::Il2CppArray<::System::Xml::Schema::XmlSchemaSimpleType*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLETYPEUNION_GET_BASEMEMBERTYPES_OFFSET))(this);
		}
	};
}
