#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Schema/XmlSchemaExternal.h"

namespace System { class String; }
namespace System::Xml::Schema { class XmlSchemaAnnotation; }

#define SYSTEM_XML_SCHEMA_XMLSCHEMAIMPORT_ADDANNOTATION_OFFSET UNITYSDK_OFFSET(0x1491F390)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAIMPORT_GET_NAMESPACE_OFFSET UNITYSDK_OFFSET(0x1491F3A0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAIMPORT_SET_NAMESPACE_OFFSET UNITYSDK_OFFSET(0x1491F3B0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAIMPORT__CTOR_OFFSET UNITYSDK_OFFSET(0x148C7C60)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int XmlSchemaImport_TypeDefinitionIndex = 51085;

	class XmlSchemaImport : public ::System::Xml::Schema::XmlSchemaExternal
	{
	public:
		::System::Xml::Schema::XmlSchemaAnnotation* annotation; // 0x68
		::System::String* ns; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAIMPORT__CTOR_OFFSET))(this);
		}

		::System::Void AddAnnotation(::System::Xml::Schema::XmlSchemaAnnotation* B08755A98783D923)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaAnnotation*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAIMPORT_ADDANNOTATION_OFFSET))(this, B08755A98783D923);
		}

		::System::String* get_Namespace()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAIMPORT_GET_NAMESPACE_OFFSET))(this);
		}

		::System::Void set_Namespace(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAIMPORT_SET_NAMESPACE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
