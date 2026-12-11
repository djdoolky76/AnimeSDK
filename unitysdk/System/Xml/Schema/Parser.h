#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Schema/SchemaType.h"
#include "unitysdk/System/Xml/XmlCharType.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Xml { class PositionInfo; }
namespace System::Xml { class XmlAttribute; }
namespace System::Xml { class XmlDocument; }
namespace System::Xml { class XmlElement; }
namespace System::Xml { class XmlEntityReference; }
namespace System::Xml { class XmlNameTable; }
namespace System::Xml { class XmlNamespaceManager; }
namespace System::Xml { class XmlNode; }
namespace System::Xml { class XmlReader; }
namespace System::Xml { class XmlResolver; }
namespace System::Xml::Schema { class SchemaBuilder; }
namespace System::Xml::Schema { class SchemaInfo; }
namespace System::Xml::Schema { class SchemaNames; }
namespace System::Xml::Schema { class ValidationEventHandler; }
namespace System::Xml::Schema { class XmlSchema; }

#define SYSTEM_XML_SCHEMA_PARSER_CHECKSCHEMAROOT_OFFSET UNITYSDK_OFFSET(0x14953EE0)
#define SYSTEM_XML_SCHEMA_PARSER_CREATEXMLNSATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x149542D0)
#define SYSTEM_XML_SCHEMA_PARSER_FINISHPARSING_OFFSET UNITYSDK_OFFSET(0x149542C0)
#define SYSTEM_XML_SCHEMA_PARSER_GET_XDRSCHEMA_OFFSET UNITYSDK_OFFSET(0x14954470)
#define SYSTEM_XML_SCHEMA_PARSER_GET_XMLSCHEMA_OFFSET UNITYSDK_OFFSET(0x14954460)
#define SYSTEM_XML_SCHEMA_PARSER_LOADATTRIBUTENODE_OFFSET UNITYSDK_OFFSET(0x14954B40)
#define SYSTEM_XML_SCHEMA_PARSER_LOADELEMENTNODE_OFFSET UNITYSDK_OFFSET(0x14954590)
#define SYSTEM_XML_SCHEMA_PARSER_LOADENTITYREFERENCEINATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x14952B90)
#define SYSTEM_XML_SCHEMA_PARSER_PARSEREADERNODE_OFFSET UNITYSDK_OFFSET(0x14952DE0)
#define SYSTEM_XML_SCHEMA_PARSER_PARSE_OFFSET UNITYSDK_OFFSET(0x14954400)
#define SYSTEM_XML_SCHEMA_PARSER_PROCESSAPPINFODOCMARKUP_OFFSET UNITYSDK_OFFSET(0x14953770)
#define SYSTEM_XML_SCHEMA_PARSER_SET_XMLRESOLVER_OFFSET UNITYSDK_OFFSET(0x14954D30)
#define SYSTEM_XML_SCHEMA_PARSER_STARTPARSING_OFFSET UNITYSDK_OFFSET(0x14953A70)
#define SYSTEM_XML_SCHEMA_PARSER__CTOR_OFFSET UNITYSDK_OFFSET(0x14954480)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int Parser_TypeDefinitionIndex = 51104;

	class Parser : public ::System::Object
	{
	public:
		::System::Xml::Schema::SchemaInfo* xdrSchema; // 0x10
		::System::Xml::XmlNamespaceManager* namespaceManager; // 0x18
		::System::Xml::Schema::SchemaNames* schemaNames; // 0x20
		::System::Xml::XmlReader* reader; // 0x28
		::System::Xml::XmlNameTable* nameTable; // 0x30
		::System::Xml::Schema::XmlSchema* schema; // 0x38
		::System::Xml::Schema::ValidationEventHandler* eventHandler; // 0x40
		::System::Xml::XmlCharType xmlCharType; // 0x48
		::System::Xml::Schema::SchemaBuilder* builder; // 0x50
		::System::Xml::XmlNode* parentNode; // 0x58
		::System::Xml::PositionInfo* positionInfo; // 0x60
		::System::Xml::XmlDocument* dummyDocument; // 0x68
		::System::Xml::XmlResolver* xmlResolver; // 0x70
		::System::Xml::XmlNamespaceManager* annotationNSManager; // 0x78
		::System::String* xmlns; // 0x80
		::System::Boolean isProcessNamespaces; // 0x88
		::System::Boolean processMarkup; // 0x89
		::System::Byte _padding0[0x2];
		::System::Xml::Schema::SchemaType schemaType; // 0x8C
		::System::Int32 markupDepth; // 0x90
		::System::Int32 schemaXmlDepth; // 0x94

		::System::Void _ctor(::System::Xml::Schema::SchemaType E338C11AE4A118A3, ::System::Xml::XmlNameTable* E3D75CFDD3920034, ::System::Xml::Schema::SchemaNames* E29A93BA834428E0, ::System::Xml::Schema::ValidationEventHandler* B0374BEBE76495F2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::SchemaType, ::System::Xml::XmlNameTable*, ::System::Xml::Schema::SchemaNames*, ::System::Xml::Schema::ValidationEventHandler*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_PARSER__CTOR_OFFSET))(this, E338C11AE4A118A3, E3D75CFDD3920034, E29A93BA834428E0, B0374BEBE76495F2);
		}

		::System::Xml::XmlEntityReference* LoadEntityReferenceInAttribute()
		{
			return ((::System::Xml::XmlEntityReference*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_PARSER_LOADENTITYREFERENCEINATTRIBUTE_OFFSET))(this);
		}

		::System::Boolean ParseReaderNode()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_PARSER_PARSEREADERNODE_OFFSET))(this);
		}

		::System::Void StartParsing(::System::Xml::XmlReader* E7463CBF5EA2F720, ::System::String* F6C35320D9BA7FB0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlReader*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_PARSER_STARTPARSING_OFFSET))(this, E7463CBF5EA2F720, F6C35320D9BA7FB0);
		}

		::System::Xml::Schema::SchemaType FinishParsing()
		{
			return ((::System::Xml::Schema::SchemaType(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_PARSER_FINISHPARSING_OFFSET))(this);
		}

		::System::Xml::XmlAttribute* CreateXmlNsAttribute(::System::String* EBD30E67C619EA94, ::System::String* E195662459BB85EA)
		{
			return ((::System::Xml::XmlAttribute*(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_PARSER_CREATEXMLNSATTRIBUTE_OFFSET))(this, EBD30E67C619EA94, E195662459BB85EA);
		}

		::System::Xml::Schema::SchemaType Parse(::System::Xml::XmlReader* E7463CBF5EA2F720, ::System::String* F6C35320D9BA7FB0)
		{
			return ((::System::Xml::Schema::SchemaType(*)(::PVOID, ::System::Xml::XmlReader*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_PARSER_PARSE_OFFSET))(this, E7463CBF5EA2F720, F6C35320D9BA7FB0);
		}

		::System::Boolean CheckSchemaRoot(::System::Xml::Schema::SchemaType FE2B1DFE6B4AE486, ::System::String*& A315CCB7B9A70099)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Xml::Schema::SchemaType, ::System::String*&))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_PARSER_CHECKSCHEMAROOT_OFFSET))(this, FE2B1DFE6B4AE486, A315CCB7B9A70099);
		}

		::System::Xml::Schema::XmlSchema* get_XmlSchema()
		{
			return ((::System::Xml::Schema::XmlSchema*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_PARSER_GET_XMLSCHEMA_OFFSET))(this);
		}

		::System::Xml::Schema::SchemaInfo* get_XdrSchema()
		{
			return ((::System::Xml::Schema::SchemaInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_PARSER_GET_XDRSCHEMA_OFFSET))(this);
		}

		::System::Void ProcessAppInfoDocMarkup(::System::Boolean BC540AF61DCC47B7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_PARSER_PROCESSAPPINFODOCMARKUP_OFFSET))(this, BC540AF61DCC47B7);
		}

		::System::Xml::XmlElement* LoadElementNode(::System::Boolean BC540AF61DCC47B7)
		{
			return ((::System::Xml::XmlElement*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_PARSER_LOADELEMENTNODE_OFFSET))(this, BC540AF61DCC47B7);
		}

		::System::Xml::XmlAttribute* LoadAttributeNode()
		{
			return ((::System::Xml::XmlAttribute*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_PARSER_LOADATTRIBUTENODE_OFFSET))(this);
		}

		::System::Void set_XmlResolver(::System::Xml::XmlResolver* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlResolver*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_PARSER_SET_XMLRESOLVER_OFFSET))(this, E195662459BB85EA);
		}
	};
}
