#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Schema/XmlSchemaValidationFlags.h"
#include "unitysdk/System/Xml/ConformanceLevel.h"
#include "unitysdk/System/Xml/DtdProcessing.h"
#include "unitysdk/System/Xml/ValidationType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Uri; }
namespace System::IO { class Stream; }
namespace System::IO { class TextReader; }
namespace System::Xml { class XmlNameTable; }
namespace System::Xml { class XmlParserContext; }
namespace System::Xml { class XmlReader; }
namespace System::Xml { class XmlResolver; }
namespace System::Xml { class XmlValidatingReaderImpl; }
namespace System::Xml::Schema { class ValidationEventHandler; }
namespace System::Xml::Schema { class XmlSchemaSet; }

#define SYSTEM_XML_XMLREADERSETTINGS_ADDVALIDATION_OFFSET UNITYSDK_OFFSET(0x148C0350)
#define SYSTEM_XML_XMLREADERSETTINGS_CHECKREADONLY_OFFSET UNITYSDK_OFFSET(0x148BFDD0)
#define SYSTEM_XML_XMLREADERSETTINGS_CLONE_OFFSET UNITYSDK_OFFSET(0x148C0A70)
#define SYSTEM_XML_XMLREADERSETTINGS_CREATEDEFAULTRESOLVER_OFFSET UNITYSDK_OFFSET(0x148C00F0)
#define SYSTEM_XML_XMLREADERSETTINGS_CREATEDTDVALIDATINGREADER_OFFSET UNITYSDK_OFFSET(0x148C0600)
#define SYSTEM_XML_XMLREADERSETTINGS_CREATEREADER_1_OFFSET UNITYSDK_OFFSET(0x148C0920)
#define SYSTEM_XML_XMLREADERSETTINGS_CREATEREADER_OFFSET UNITYSDK_OFFSET(0x148C0260)
#define SYSTEM_XML_XMLREADERSETTINGS_ENABLELEGACYXMLSETTINGS_OFFSET UNITYSDK_OFFSET(0x148C00D0)
#define SYSTEM_XML_XMLREADERSETTINGS_GETEVENTHANDLER_OFFSET UNITYSDK_OFFSET(0x148C0780)
#define SYSTEM_XML_XMLREADERSETTINGS_GETXMLRESOLVER_CHECKCONFIG_OFFSET UNITYSDK_OFFSET(0x148C07A0)
#define SYSTEM_XML_XMLREADERSETTINGS_GETXMLRESOLVER_OFFSET UNITYSDK_OFFSET(0x148C0000)
#define SYSTEM_XML_XMLREADERSETTINGS_GET_ASYNC_OFFSET UNITYSDK_OFFSET(0x148C0130)
#define SYSTEM_XML_XMLREADERSETTINGS_GET_CHECKCHARACTERS_OFFSET UNITYSDK_OFFSET(0x148C0BA0)
#define SYSTEM_XML_XMLREADERSETTINGS_GET_CLOSEINPUT_OFFSET UNITYSDK_OFFSET(0x148C06E0)
#define SYSTEM_XML_XMLREADERSETTINGS_GET_CONFORMANCELEVEL_OFFSET UNITYSDK_OFFSET(0x148C05F0)
#define SYSTEM_XML_XMLREADERSETTINGS_GET_DTDPROCESSING_OFFSET UNITYSDK_OFFSET(0x148C0790)
#define SYSTEM_XML_XMLREADERSETTINGS_GET_IGNORECOMMENTS_OFFSET UNITYSDK_OFFSET(0x148C0770)
#define SYSTEM_XML_XMLREADERSETTINGS_GET_IGNOREPROCESSINGINSTRUCTIONS_OFFSET UNITYSDK_OFFSET(0x148C0DC0)
#define SYSTEM_XML_XMLREADERSETTINGS_GET_IGNOREWHITESPACE_OFFSET UNITYSDK_OFFSET(0x148C0800)
#define SYSTEM_XML_XMLREADERSETTINGS_GET_ISXMLRESOLVERSET_OFFSET UNITYSDK_OFFSET(0x148C0670)
#define SYSTEM_XML_XMLREADERSETTINGS_GET_LINENUMBEROFFSET_OFFSET UNITYSDK_OFFSET(0x148C06D0)
#define SYSTEM_XML_XMLREADERSETTINGS_GET_LINEPOSITIONOFFSET_OFFSET UNITYSDK_OFFSET(0x148C0BB0)
#define SYSTEM_XML_XMLREADERSETTINGS_GET_MAXCHARACTERSFROMENTITIES_OFFSET UNITYSDK_OFFSET(0x148C0680)
#define SYSTEM_XML_XMLREADERSETTINGS_GET_MAXCHARACTERSINDOCUMENT_OFFSET UNITYSDK_OFFSET(0x148C0B90)
#define SYSTEM_XML_XMLREADERSETTINGS_GET_NAMETABLE_OFFSET UNITYSDK_OFFSET(0x148C0120)
#define SYSTEM_XML_XMLREADERSETTINGS_GET_SCHEMAS_OFFSET UNITYSDK_OFFSET(0x148C0200)
#define SYSTEM_XML_XMLREADERSETTINGS_GET_VALIDATIONFLAGS_OFFSET UNITYSDK_OFFSET(0x148BFF70)
#define SYSTEM_XML_XMLREADERSETTINGS_GET_VALIDATIONTYPE_OFFSET UNITYSDK_OFFSET(0x148C0DB0)
#define SYSTEM_XML_XMLREADERSETTINGS_INITIALIZE_1_OFFSET UNITYSDK_OFFSET(0x148C0C50)
#define SYSTEM_XML_XMLREADERSETTINGS_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x148C0010)
#define SYSTEM_XML_XMLREADERSETTINGS_SET_ASYNC_OFFSET UNITYSDK_OFFSET(0x148C07C0)
#define SYSTEM_XML_XMLREADERSETTINGS_SET_CHECKCHARACTERS_OFFSET UNITYSDK_OFFSET(0x148C0B50)
#define SYSTEM_XML_XMLREADERSETTINGS_SET_CLOSEINPUT_OFFSET UNITYSDK_OFFSET(0x148C0BC0)
#define SYSTEM_XML_XMLREADERSETTINGS_SET_CONFORMANCELEVEL_OFFSET UNITYSDK_OFFSET(0x148BFEF0)
#define SYSTEM_XML_XMLREADERSETTINGS_SET_DTDPROCESSING_OFFSET UNITYSDK_OFFSET(0x148C0AD0)
#define SYSTEM_XML_XMLREADERSETTINGS_SET_IGNORECOMMENTS_OFFSET UNITYSDK_OFFSET(0x148C08E0)
#define SYSTEM_XML_XMLREADERSETTINGS_SET_IGNOREPROCESSINGINSTRUCTIONS_OFFSET UNITYSDK_OFFSET(0x148C0690)
#define SYSTEM_XML_XMLREADERSETTINGS_SET_IGNOREWHITESPACE_OFFSET UNITYSDK_OFFSET(0x148C0140)
#define SYSTEM_XML_XMLREADERSETTINGS_SET_ISXMLRESOLVERSET_OFFSET UNITYSDK_OFFSET(0x148C0AC0)
#define SYSTEM_XML_XMLREADERSETTINGS_SET_LINENUMBEROFFSET_OFFSET UNITYSDK_OFFSET(0x148BFFC0)
#define SYSTEM_XML_XMLREADERSETTINGS_SET_LINEPOSITIONOFFSET_OFFSET UNITYSDK_OFFSET(0x148BFF80)
#define SYSTEM_XML_XMLREADERSETTINGS_SET_MAXCHARACTERSFROMENTITIES_OFFSET UNITYSDK_OFFSET(0x148C06F0)
#define SYSTEM_XML_XMLREADERSETTINGS_SET_MAXCHARACTERSINDOCUMENT_OFFSET UNITYSDK_OFFSET(0x148C0180)
#define SYSTEM_XML_XMLREADERSETTINGS_SET_NAMETABLE_OFFSET UNITYSDK_OFFSET(0x148BFE90)
#define SYSTEM_XML_XMLREADERSETTINGS_SET_READONLY_OFFSET UNITYSDK_OFFSET(0x148BFEE0)
#define SYSTEM_XML_XMLREADERSETTINGS_SET_SCHEMAS_OFFSET UNITYSDK_OFFSET(0x148C0C00)
#define SYSTEM_XML_XMLREADERSETTINGS_SET_VALIDATIONFLAGS_OFFSET UNITYSDK_OFFSET(0x148C0810)
#define SYSTEM_XML_XMLREADERSETTINGS_SET_VALIDATIONTYPE_OFFSET UNITYSDK_OFFSET(0x148BFD50)
#define SYSTEM_XML_XMLREADERSETTINGS_SET_XMLRESOLVER_OFFSET UNITYSDK_OFFSET(0x148C0890)
#define SYSTEM_XML_XMLREADERSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x148C0D00)

namespace System::Xml
{
	inline static constexpr unsigned int XmlReaderSettings_TypeDefinitionIndex = 50938;

	class XmlReaderSettings : public ::System::Object
	{
	public:
		static ::System::Nullable_1<::System::Boolean>* StaticGet_s_enableLegacyXmlSettings()
		{
			return (::System::Nullable_1<::System::Boolean>*)Il2CppClass::FromTypeDefinitionIndex(XmlReaderSettings_TypeDefinitionIndex)->GetStaticField(0xA600, 1);
		}
		::System::Xml::Schema::XmlSchemaSet* schemas; // 0x10
		::System::Xml::Schema::ValidationEventHandler* valEventHandler; // 0x18
		::System::Xml::XmlResolver* xmlResolver; // 0x20
		::System::Xml::XmlNameTable* nameTable; // 0x28
		::System::Xml::DtdProcessing dtdProcessing; // 0x30
		::System::Int32 linePositionOffset; // 0x34
		::System::Boolean useAsync; // 0x38
		::System::Boolean ignoreWhitespace; // 0x39
		::System::Boolean _IsXmlResolverSet_k__BackingField; // 0x3A
		::System::Boolean ignoreComments; // 0x3B
		::System::Xml::ValidationType validationType; // 0x3C
		::System::Xml::Schema::XmlSchemaValidationFlags validationFlags; // 0x40
		::System::Boolean closeInput; // 0x44
		::System::Boolean isReadOnly; // 0x45
		::System::Boolean ignorePIs; // 0x46
		::System::Boolean checkCharacters; // 0x47
		::System::Int64 maxCharactersInDocument; // 0x48
		::System::Int32 lineNumberOffset; // 0x50
		::System::Xml::ConformanceLevel conformanceLevel; // 0x54
		::System::Int64 maxCharactersFromEntities; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADERSETTINGS__CTOR_OFFSET))(this);
		}

		::System::Void set_ValidationType(::System::Xml::ValidationType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::ValidationType))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADERSETTINGS_SET_VALIDATIONTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_NameTable(::System::Xml::XmlNameTable* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlNameTable*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADERSETTINGS_SET_NAMETABLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ReadOnly(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADERSETTINGS_SET_READONLY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ConformanceLevel(::System::Xml::ConformanceLevel E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::ConformanceLevel))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADERSETTINGS_SET_CONFORMANCELEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Xml::Schema::XmlSchemaValidationFlags get_ValidationFlags()
		{
			return ((::System::Xml::Schema::XmlSchemaValidationFlags(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADERSETTINGS_GET_VALIDATIONFLAGS_OFFSET))(this);
		}

		::System::Void set_LinePositionOffset(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADERSETTINGS_SET_LINEPOSITIONOFFSET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_LineNumberOffset(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADERSETTINGS_SET_LINENUMBEROFFSET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Xml::XmlResolver* GetXmlResolver()
		{
			return ((::System::Xml::XmlResolver*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADERSETTINGS_GETXMLRESOLVER_OFFSET))(this);
		}

		::System::Void Initialize(::System::Xml::XmlResolver* A6459876E34A7DBF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlResolver*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADERSETTINGS_INITIALIZE_OFFSET))(this, A6459876E34A7DBF);
		}

		::System::Xml::XmlNameTable* get_NameTable()
		{
			return ((::System::Xml::XmlNameTable*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADERSETTINGS_GET_NAMETABLE_OFFSET))(this);
		}

		::System::Boolean get_Async()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADERSETTINGS_GET_ASYNC_OFFSET))(this);
		}

		::System::Void set_IgnoreWhitespace(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADERSETTINGS_SET_IGNOREWHITESPACE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_MaxCharactersInDocument(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADERSETTINGS_SET_MAXCHARACTERSINDOCUMENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Xml::Schema::XmlSchemaSet* get_Schemas()
		{
			return ((::System::Xml::Schema::XmlSchemaSet*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADERSETTINGS_GET_SCHEMAS_OFFSET))(this);
		}

		::System::Xml::XmlReader* CreateReader(::System::IO::TextReader* ED98CF975E7FF3B0, ::System::String* BF06FAC04C094785, ::System::Xml::XmlParserContext* F6CD339E03EDDFFD)
		{
			return ((::System::Xml::XmlReader*(*)(::PVOID, ::System::IO::TextReader*, ::System::String*, ::System::Xml::XmlParserContext*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADERSETTINGS_CREATEREADER_OFFSET))(this, ED98CF975E7FF3B0, BF06FAC04C094785, F6CD339E03EDDFFD);
		}

		::System::Xml::ConformanceLevel get_ConformanceLevel()
		{
			return ((::System::Xml::ConformanceLevel(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADERSETTINGS_GET_CONFORMANCELEVEL_OFFSET))(this);
		}

		::System::Xml::XmlValidatingReaderImpl* CreateDtdValidatingReader(::System::Xml::XmlReader* BB5710E309B39C37)
		{
			return ((::System::Xml::XmlValidatingReaderImpl*(*)(::PVOID, ::System::Xml::XmlReader*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADERSETTINGS_CREATEDTDVALIDATINGREADER_OFFSET))(this, BB5710E309B39C37);
		}

		::System::Boolean get_IsXmlResolverSet()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADERSETTINGS_GET_ISXMLRESOLVERSET_OFFSET))(this);
		}

		::System::Int64 get_MaxCharactersFromEntities()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADERSETTINGS_GET_MAXCHARACTERSFROMENTITIES_OFFSET))(this);
		}

		::System::Void CheckReadOnly(::System::String* B2CD6F0768FA5797)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADERSETTINGS_CHECKREADONLY_OFFSET))(this, B2CD6F0768FA5797);
		}

		::System::Void set_IgnoreProcessingInstructions(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADERSETTINGS_SET_IGNOREPROCESSINGINSTRUCTIONS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_LineNumberOffset()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADERSETTINGS_GET_LINENUMBEROFFSET_OFFSET))(this);
		}

		::System::Boolean get_CloseInput()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADERSETTINGS_GET_CLOSEINPUT_OFFSET))(this);
		}

		::System::Void set_MaxCharactersFromEntities(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADERSETTINGS_SET_MAXCHARACTERSFROMENTITIES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IgnoreComments()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADERSETTINGS_GET_IGNORECOMMENTS_OFFSET))(this);
		}

		::System::Xml::Schema::ValidationEventHandler* GetEventHandler()
		{
			return ((::System::Xml::Schema::ValidationEventHandler*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADERSETTINGS_GETEVENTHANDLER_OFFSET))(this);
		}

		::System::Xml::DtdProcessing get_DtdProcessing()
		{
			return ((::System::Xml::DtdProcessing(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADERSETTINGS_GET_DTDPROCESSING_OFFSET))(this);
		}

		::System::Xml::XmlReader* AddValidation(::System::Xml::XmlReader* E7463CBF5EA2F720)
		{
			return ((::System::Xml::XmlReader*(*)(::PVOID, ::System::Xml::XmlReader*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADERSETTINGS_ADDVALIDATION_OFFSET))(this, E7463CBF5EA2F720);
		}

		::System::Void set_Async(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADERSETTINGS_SET_ASYNC_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IgnoreWhitespace()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADERSETTINGS_GET_IGNOREWHITESPACE_OFFSET))(this);
		}

		::System::Void set_ValidationFlags(::System::Xml::Schema::XmlSchemaValidationFlags E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaValidationFlags))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADERSETTINGS_SET_VALIDATIONFLAGS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_XmlResolver(::System::Xml::XmlResolver* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlResolver*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADERSETTINGS_SET_XMLRESOLVER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IgnoreComments(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADERSETTINGS_SET_IGNORECOMMENTS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Xml::XmlReader* CreateReader_1(::System::IO::Stream* ED98CF975E7FF3B0, ::System::Uri* BFCF64BF53B12744, ::System::String* BF06FAC04C094785, ::System::Xml::XmlParserContext* F6CD339E03EDDFFD)
		{
			return ((::System::Xml::XmlReader*(*)(::PVOID, ::System::IO::Stream*, ::System::Uri*, ::System::String*, ::System::Xml::XmlParserContext*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADERSETTINGS_CREATEREADER_1_OFFSET))(this, ED98CF975E7FF3B0, BFCF64BF53B12744, BF06FAC04C094785, F6CD339E03EDDFFD);
		}

		::System::Xml::XmlReaderSettings* Clone()
		{
			return ((::System::Xml::XmlReaderSettings*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADERSETTINGS_CLONE_OFFSET))(this);
		}

		::System::Void set_IsXmlResolverSet(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADERSETTINGS_SET_ISXMLRESOLVERSET_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Xml::XmlResolver* CreateDefaultResolver()
		{
			return ((::System::Xml::XmlResolver*(*)())((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADERSETTINGS_CREATEDEFAULTRESOLVER_OFFSET))();
		}

		::System::Void set_DtdProcessing(::System::Xml::DtdProcessing E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::DtdProcessing))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADERSETTINGS_SET_DTDPROCESSING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CheckCharacters(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADERSETTINGS_SET_CHECKCHARACTERS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_MaxCharactersInDocument()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADERSETTINGS_GET_MAXCHARACTERSINDOCUMENT_OFFSET))(this);
		}

		::System::Boolean get_CheckCharacters()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADERSETTINGS_GET_CHECKCHARACTERS_OFFSET))(this);
		}

		::System::Int32 get_LinePositionOffset()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADERSETTINGS_GET_LINEPOSITIONOFFSET_OFFSET))(this);
		}

		::System::Xml::XmlResolver* GetXmlResolver_CheckConfig()
		{
			return ((::System::Xml::XmlResolver*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADERSETTINGS_GETXMLRESOLVER_CHECKCONFIG_OFFSET))(this);
		}

		::System::Void set_CloseInput(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADERSETTINGS_SET_CLOSEINPUT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Schemas(::System::Xml::Schema::XmlSchemaSet* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaSet*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADERSETTINGS_SET_SCHEMAS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Initialize_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADERSETTINGS_INITIALIZE_1_OFFSET))(this);
		}

		static ::System::Boolean EnableLegacyXmlSettings()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADERSETTINGS_ENABLELEGACYXMLSETTINGS_OFFSET))();
		}

		::System::Xml::ValidationType get_ValidationType()
		{
			return ((::System::Xml::ValidationType(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADERSETTINGS_GET_VALIDATIONTYPE_OFFSET))(this);
		}

		::System::Boolean get_IgnoreProcessingInstructions()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADERSETTINGS_GET_IGNOREPROCESSINGINSTRUCTIONS_OFFSET))(this);
		}
	};
}
