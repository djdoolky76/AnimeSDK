#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Schema/XmlSchemaObject.h"

namespace System { class String; }
namespace System::Xml { class XmlNode; }
namespace System::Xml::Schema { class XmlSchemaSimpleType; }

#define SYSTEM_XML_SCHEMA_XMLSCHEMADOCUMENTATION_SET_LANGUAGE_OFFSET UNITYSDK_OFFSET(0x148923A0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMADOCUMENTATION_SET_MARKUP_OFFSET UNITYSDK_OFFSET(0x14892530)
#define SYSTEM_XML_SCHEMA_XMLSCHEMADOCUMENTATION_SET_SOURCE_OFFSET UNITYSDK_OFFSET(0x14892470)
#define SYSTEM_XML_SCHEMA_XMLSCHEMADOCUMENTATION__CCTOR_OFFSET UNITYSDK_OFFSET(0x14892480)
#define SYSTEM_XML_SCHEMA_XMLSCHEMADOCUMENTATION__CTOR_OFFSET UNITYSDK_OFFSET(0x14892520)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int XmlSchemaDocumentation_TypeDefinitionIndex = 50835;

	class XmlSchemaDocumentation : public ::System::Xml::Schema::XmlSchemaObject
	{
	public:
		static ::System::Xml::Schema::XmlSchemaSimpleType** StaticGet_languageType()
		{
			return (::System::Xml::Schema::XmlSchemaSimpleType**)Il2CppClass::FromTypeDefinitionIndex(XmlSchemaDocumentation_TypeDefinitionIndex)->GetStaticField(0x26518, 2);
		}
		::Il2CppArray<::System::Xml::XmlNode*>* markup; // 0x38
		::System::String* language; // 0x40
		::System::String* source; // 0x48

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMADOCUMENTATION__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMADOCUMENTATION__CTOR_OFFSET))(this);
		}

		::System::Void set_Language(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMADOCUMENTATION_SET_LANGUAGE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Source(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMADOCUMENTATION_SET_SOURCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Markup(::Il2CppArray<::System::Xml::XmlNode*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Xml::XmlNode*>*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMADOCUMENTATION_SET_MARKUP_OFFSET))(this, E195662459BB85EA);
		}
	};
}
