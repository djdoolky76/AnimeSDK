#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Xml::Schema { class SchemaInfo; }
namespace System::Xml::Schema { class XmlSchema; }

#define SYSTEM_XML_SCHEMA_XMLSCHEMACOLLECTIONNODE_GET_SCHEMAINFO_OFFSET UNITYSDK_OFFSET(0x148DB240)
#define SYSTEM_XML_SCHEMA_XMLSCHEMACOLLECTIONNODE_GET_SCHEMA_OFFSET UNITYSDK_OFFSET(0x148DB210)
#define SYSTEM_XML_SCHEMA_XMLSCHEMACOLLECTIONNODE_SET_NAMESPACEURI_OFFSET UNITYSDK_OFFSET(0x148DB260)
#define SYSTEM_XML_SCHEMA_XMLSCHEMACOLLECTIONNODE_SET_SCHEMAINFO_OFFSET UNITYSDK_OFFSET(0x148DB230)
#define SYSTEM_XML_SCHEMA_XMLSCHEMACOLLECTIONNODE_SET_SCHEMA_OFFSET UNITYSDK_OFFSET(0x148DB250)
#define SYSTEM_XML_SCHEMA_XMLSCHEMACOLLECTIONNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x148DB220)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int XmlSchemaCollectionNode_TypeDefinitionIndex = 50995;

	class XmlSchemaCollectionNode : public ::System::Object
	{
	public:
		::System::Xml::Schema::SchemaInfo* schemaInfo; // 0x10
		::System::Xml::Schema::XmlSchema* schema; // 0x18
		::System::String* namespaceUri; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMACOLLECTIONNODE__CTOR_OFFSET))(this);
		}

		::System::Xml::Schema::XmlSchema* get_Schema()
		{
			return ((::System::Xml::Schema::XmlSchema*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMACOLLECTIONNODE_GET_SCHEMA_OFFSET))(this);
		}

		::System::Void set_SchemaInfo(::System::Xml::Schema::SchemaInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::SchemaInfo*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMACOLLECTIONNODE_SET_SCHEMAINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Xml::Schema::SchemaInfo* get_SchemaInfo()
		{
			return ((::System::Xml::Schema::SchemaInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMACOLLECTIONNODE_GET_SCHEMAINFO_OFFSET))(this);
		}

		::System::Void set_Schema(::System::Xml::Schema::XmlSchema* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchema*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMACOLLECTIONNODE_SET_SCHEMA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_NamespaceURI(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMACOLLECTIONNODE_SET_NAMESPACEURI_OFFSET))(this, E195662459BB85EA);
		}
	};
}
