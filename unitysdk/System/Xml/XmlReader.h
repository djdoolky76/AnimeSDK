#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/XmlNodeType.h"
#include "unitysdk/System/Xml/XmlSpace.h"
#include "unitysdk/System/Object.h"

namespace System { class Exception; }
namespace System { class String; }
namespace System { class Type; }
namespace System::IO { class Stream; }
namespace System::IO { class StringWriter; }
namespace System::IO { class TextReader; }
namespace System::Xml { class IDtdInfo; }
namespace System::Xml { class IXmlLineInfo; }
namespace System::Xml { class XmlNamespaceManager; }
namespace System::Xml { class XmlParserContext; }
namespace System::Xml { class XmlReaderSettings; }
namespace System::Xml { class XmlTextWriter; }
namespace System::Xml { class XmlWriter; }
namespace System::Xml::Schema { class IXmlSchemaInfo; }

#define SYSTEM_XML_XMLREADER_ADDLINEINFO_OFFSET UNITYSDK_OFFSET(0x14955780)
#define SYSTEM_XML_XMLREADER_CALCBUFFERSIZE_OFFSET UNITYSDK_OFFSET(0x14955C70)
#define SYSTEM_XML_XMLREADER_CANREADCONTENTAS_1_OFFSET UNITYSDK_OFFSET(0x14956970)
#define SYSTEM_XML_XMLREADER_CANREADCONTENTAS_OFFSET UNITYSDK_OFFSET(0x149568D0)
#define SYSTEM_XML_XMLREADER_CLOSE_OFFSET UNITYSDK_OFFSET(0x149570B0)
#define SYSTEM_XML_XMLREADER_CREATEREADCONTENTASEXCEPTION_1_OFFSET UNITYSDK_OFFSET(0x14957380)
#define SYSTEM_XML_XMLREADER_CREATEREADCONTENTASEXCEPTION_OFFSET UNITYSDK_OFFSET(0x149555E0)
#define SYSTEM_XML_XMLREADER_CREATESQLREADER_OFFSET UNITYSDK_OFFSET(0x14956390)
#define SYSTEM_XML_XMLREADER_CREATEWRITERFORINNEROUTERXML_OFFSET UNITYSDK_OFFSET(0x14957050)
#define SYSTEM_XML_XMLREADER_CREATE_1_OFFSET UNITYSDK_OFFSET(0x14955CF0)
#define SYSTEM_XML_XMLREADER_CREATE_2_OFFSET UNITYSDK_OFFSET(0x14955D90)
#define SYSTEM_XML_XMLREADER_CREATE_OFFSET UNITYSDK_OFFSET(0x14955560)
#define SYSTEM_XML_XMLREADER_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0x14957400)
#define SYSTEM_XML_XMLREADER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x149570D0)
#define SYSTEM_XML_XMLREADER_GET_CANREADVALUECHUNK_OFFSET UNITYSDK_OFFSET(0x14955990)
#define SYSTEM_XML_XMLREADER_GET_CANRESOLVEENTITY_OFFSET UNITYSDK_OFFSET(0x149570C0)
#define SYSTEM_XML_XMLREADER_GET_DTDINFO_OFFSET UNITYSDK_OFFSET(0x14957600)
#define SYSTEM_XML_XMLREADER_GET_HASATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x14955AE0)
#define SYSTEM_XML_XMLREADER_GET_ISDEFAULTINTERNAL_OFFSET UNITYSDK_OFFSET(0x14955A10)
#define SYSTEM_XML_XMLREADER_GET_ISDEFAULT_OFFSET UNITYSDK_OFFSET(0x14955E80)
#define SYSTEM_XML_XMLREADER_GET_NAMESPACEMANAGER_OFFSET UNITYSDK_OFFSET(0x14957610)
#define SYSTEM_XML_XMLREADER_GET_NAME_OFFSET UNITYSDK_OFFSET(0x149571D0)
#define SYSTEM_XML_XMLREADER_GET_QUOTECHAR_OFFSET UNITYSDK_OFFSET(0x149559A0)
#define SYSTEM_XML_XMLREADER_GET_SCHEMAINFO_OFFSET UNITYSDK_OFFSET(0x14957120)
#define SYSTEM_XML_XMLREADER_GET_SETTINGS_OFFSET UNITYSDK_OFFSET(0x14957620)
#define SYSTEM_XML_XMLREADER_GET_VALUETYPE_OFFSET UNITYSDK_OFFSET(0x14955E10)
#define SYSTEM_XML_XMLREADER_GET_XMLLANG_OFFSET UNITYSDK_OFFSET(0x149577F0)
#define SYSTEM_XML_XMLREADER_GET_XMLSPACE_OFFSET UNITYSDK_OFFSET(0x14956C70)
#define SYSTEM_XML_XMLREADER_HASVALUEINTERNAL_OFFSET UNITYSDK_OFFSET(0x149559B0)
#define SYSTEM_XML_XMLREADER_INTERNALREADCONTENTASSTRING_OFFSET UNITYSDK_OFFSET(0x14955F60)
#define SYSTEM_XML_XMLREADER_ISSTARTELEMENT_OFFSET UNITYSDK_OFFSET(0x14956B00)
#define SYSTEM_XML_XMLREADER_ISTEXTUALNODE_OFFSET UNITYSDK_OFFSET(0x14955E20)
#define SYSTEM_XML_XMLREADER_MOVETOATTRIBUTE_1_OFFSET UNITYSDK_OFFSET(0x149569D0)
#define SYSTEM_XML_XMLREADER_MOVETOCONTENT_OFFSET UNITYSDK_OFFSET(0x14956A80)
#define SYSTEM_XML_XMLREADER_READCONTENTASSTRING_OFFSET UNITYSDK_OFFSET(0x149572A0)
#define SYSTEM_XML_XMLREADER_READELEMENTSTRING_OFFSET UNITYSDK_OFFSET(0x14956680)
#define SYSTEM_XML_XMLREADER_READENDELEMENT_OFFSET UNITYSDK_OFFSET(0x14957420)
#define SYSTEM_XML_XMLREADER_READINNERXML_OFFSET UNITYSDK_OFFSET(0x14956C80)
#define SYSTEM_XML_XMLREADER_READSTARTELEMENT_OFFSET UNITYSDK_OFFSET(0x149560F0)
#define SYSTEM_XML_XMLREADER_READSTRING_OFFSET UNITYSDK_OFFSET(0x14957630)
#define SYSTEM_XML_XMLREADER_READVALUECHUNK_OFFSET UNITYSDK_OFFSET(0x14957170)
#define SYSTEM_XML_XMLREADER_SETNAMESPACESFLAG_OFFSET UNITYSDK_OFFSET(0x14956250)
#define SYSTEM_XML_XMLREADER_SKIPSUBTREE_OFFSET UNITYSDK_OFFSET(0x14955E90)
#define SYSTEM_XML_XMLREADER_SKIP_OFFSET UNITYSDK_OFFSET(0x14957510)
#define SYSTEM_XML_XMLREADER_WRITEATTRIBUTEVALUE_OFFSET UNITYSDK_OFFSET(0x14955B00)
#define SYSTEM_XML_XMLREADER_WRITENODE_OFFSET UNITYSDK_OFFSET(0x149550B0)
#define SYSTEM_XML_XMLREADER__CCTOR_OFFSET UNITYSDK_OFFSET(0x14955C50)
#define SYSTEM_XML_XMLREADER__CTOR_OFFSET UNITYSDK_OFFSET(0x14956A70)

namespace System::Xml
{
	inline static constexpr unsigned int XmlReader_TypeDefinitionIndex = 51106;

	class XmlReader : public ::System::Object
	{
	public:
		static ::System::UInt32* StaticGet_CanReadContentAsBitmap()
		{
			return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(XmlReader_TypeDefinitionIndex)->GetStaticField(0xA620, 1);
		}
		static ::System::UInt32* StaticGet_HasValueBitmap()
		{
			return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(XmlReader_TypeDefinitionIndex)->GetStaticField(0xA624, 1);
		}
		static ::System::UInt32* StaticGet_IsTextualNodeBitmap()
		{
			return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(XmlReader_TypeDefinitionIndex)->GetStaticField(0xA628, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADER__CTOR_OFFSET))(this);
		}

		::System::Void WriteNode(::System::Xml::XmlWriter* E0642E44B9FE8015, ::System::Boolean E009B133A7D4EAAB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlWriter*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADER_WRITENODE_OFFSET))(this, E0642E44B9FE8015, E009B133A7D4EAAB);
		}

		static ::System::Xml::XmlReader* Create(::System::IO::Stream* ED98CF975E7FF3B0, ::System::Xml::XmlReaderSettings* A2EE92131F221271, ::System::String* BFCF64BF53B12744)
		{
			return ((::System::Xml::XmlReader*(*)(::System::IO::Stream*, ::System::Xml::XmlReaderSettings*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADER_CREATE_OFFSET))(ED98CF975E7FF3B0, A2EE92131F221271, BFCF64BF53B12744);
		}

		static ::System::Exception* CreateReadContentAsException(::System::String* F68944EED7D71C0F, ::System::Xml::XmlNodeType B2C1CB067C3F034C, ::System::Xml::IXmlLineInfo* A764593CD56DED14)
		{
			return ((::System::Exception*(*)(::System::String*, ::System::Xml::XmlNodeType, ::System::Xml::IXmlLineInfo*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADER_CREATEREADCONTENTASEXCEPTION_OFFSET))(F68944EED7D71C0F, B2C1CB067C3F034C, A764593CD56DED14);
		}

		::System::Boolean get_CanReadValueChunk()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADER_GET_CANREADVALUECHUNK_OFFSET))(this);
		}

		::System::Char get_QuoteChar()
		{
			return ((::System::Char(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADER_GET_QUOTECHAR_OFFSET))(this);
		}

		static ::System::Boolean HasValueInternal(::System::Xml::XmlNodeType B2C1CB067C3F034C)
		{
			return ((::System::Boolean(*)(::System::Xml::XmlNodeType))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADER_HASVALUEINTERNAL_OFFSET))(B2C1CB067C3F034C);
		}

		::System::Boolean get_IsDefaultInternal()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADER_GET_ISDEFAULTINTERNAL_OFFSET))(this);
		}

		::System::Boolean get_HasAttributes()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADER_GET_HASATTRIBUTES_OFFSET))(this);
		}

		::System::Void WriteAttributeValue(::System::Xml::XmlWriter* E0642E44B9FE8015)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlWriter*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADER_WRITEATTRIBUTEVALUE_OFFSET))(this, E0642E44B9FE8015);
		}

		static ::System::Int32 CalcBufferSize(::System::IO::Stream* ED98CF975E7FF3B0)
		{
			return ((::System::Int32(*)(::System::IO::Stream*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADER_CALCBUFFERSIZE_OFFSET))(ED98CF975E7FF3B0);
		}

		static ::System::Xml::XmlReader* Create_1(::System::IO::TextReader* ED98CF975E7FF3B0, ::System::Xml::XmlReaderSettings* A2EE92131F221271)
		{
			return ((::System::Xml::XmlReader*(*)(::System::IO::TextReader*, ::System::Xml::XmlReaderSettings*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADER_CREATE_1_OFFSET))(ED98CF975E7FF3B0, A2EE92131F221271);
		}

		::System::Type* get_ValueType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADER_GET_VALUETYPE_OFFSET))(this);
		}

		static ::System::Boolean IsTextualNode(::System::Xml::XmlNodeType B2C1CB067C3F034C)
		{
			return ((::System::Boolean(*)(::System::Xml::XmlNodeType))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADER_ISTEXTUALNODE_OFFSET))(B2C1CB067C3F034C);
		}

		::System::Boolean get_IsDefault()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADER_GET_ISDEFAULT_OFFSET))(this);
		}

		static ::System::String* AddLineInfo(::System::String* E4F2DCCA5EBA2BCF, ::System::Xml::IXmlLineInfo* A764593CD56DED14)
		{
			return ((::System::String*(*)(::System::String*, ::System::Xml::IXmlLineInfo*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADER_ADDLINEINFO_OFFSET))(E4F2DCCA5EBA2BCF, A764593CD56DED14);
		}

		::System::Boolean SkipSubtree()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADER_SKIPSUBTREE_OFFSET))(this);
		}

		::System::String* InternalReadContentAsString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADER_INTERNALREADCONTENTASSTRING_OFFSET))(this);
		}

		::System::Void ReadStartElement()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADER_READSTARTELEMENT_OFFSET))(this);
		}

		::System::Void SetNamespacesFlag(::System::Xml::XmlTextWriter* E0642E44B9FE8015)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlTextWriter*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADER_SETNAMESPACESFLAG_OFFSET))(this, E0642E44B9FE8015);
		}

		static ::System::Xml::XmlReader* CreateSqlReader(::System::IO::Stream* ED98CF975E7FF3B0, ::System::Xml::XmlReaderSettings* A2EE92131F221271, ::System::Xml::XmlParserContext* F6CD339E03EDDFFD)
		{
			return ((::System::Xml::XmlReader*(*)(::System::IO::Stream*, ::System::Xml::XmlReaderSettings*, ::System::Xml::XmlParserContext*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADER_CREATESQLREADER_OFFSET))(ED98CF975E7FF3B0, A2EE92131F221271, F6CD339E03EDDFFD);
		}

		static ::System::Xml::XmlReader* Create_2(::System::IO::TextReader* ED98CF975E7FF3B0, ::System::Xml::XmlReaderSettings* A2EE92131F221271, ::System::String* BFCF64BF53B12744)
		{
			return ((::System::Xml::XmlReader*(*)(::System::IO::TextReader*, ::System::Xml::XmlReaderSettings*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADER_CREATE_2_OFFSET))(ED98CF975E7FF3B0, A2EE92131F221271, BFCF64BF53B12744);
		}

		::System::String* ReadElementString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADER_READELEMENTSTRING_OFFSET))(this);
		}

		::System::Boolean CanReadContentAs()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADER_CANREADCONTENTAS_OFFSET))(this);
		}

		::System::Void MoveToAttribute_1(::System::Int32 A9C7618D29BF4DC0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADER_MOVETOATTRIBUTE_1_OFFSET))(this, A9C7618D29BF4DC0);
		}

		::System::Xml::XmlNodeType MoveToContent()
		{
			return ((::System::Xml::XmlNodeType(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADER_MOVETOCONTENT_OFFSET))(this);
		}

		::System::Boolean IsStartElement(::System::String* FB27321669BF14BD, ::System::String* B7F66932B715F69C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADER_ISSTARTELEMENT_OFFSET))(this, FB27321669BF14BD, B7F66932B715F69C);
		}

		::System::Xml::XmlSpace get_XmlSpace()
		{
			return ((::System::Xml::XmlSpace(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADER_GET_XMLSPACE_OFFSET))(this);
		}

		::System::String* ReadInnerXml()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADER_READINNERXML_OFFSET))(this);
		}

		::System::Void Close()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADER_CLOSE_OFFSET))(this);
		}

		::System::Boolean get_CanResolveEntity()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADER_GET_CANRESOLVEENTITY_OFFSET))(this);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADER_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Xml::Schema::IXmlSchemaInfo* get_SchemaInfo()
		{
			return ((::System::Xml::Schema::IXmlSchemaInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADER_GET_SCHEMAINFO_OFFSET))(this);
		}

		::System::Int32 ReadValueChunk(::Il2CppArray<::System::Char>* BB05D173188559F3, ::System::Int32 A49D34EC4D431153, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADER_READVALUECHUNK_OFFSET))(this, BB05D173188559F3, A49D34EC4D431153, A8641AFB2F850245);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADER_GET_NAME_OFFSET))(this);
		}

		::System::String* ReadContentAsString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADER_READCONTENTASSTRING_OFFSET))(this);
		}

		::System::Exception* CreateReadContentAsException_1(::System::String* F68944EED7D71C0F)
		{
			return ((::System::Exception*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADER_CREATEREADCONTENTASEXCEPTION_1_OFFSET))(this, F68944EED7D71C0F);
		}

		::System::Void Dispose_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADER_DISPOSE_1_OFFSET))(this);
		}

		::System::Xml::XmlWriter* CreateWriterForInnerOuterXml(::System::IO::StringWriter* F2089FC6868DF0CE)
		{
			return ((::System::Xml::XmlWriter*(*)(::PVOID, ::System::IO::StringWriter*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADER_CREATEWRITERFORINNEROUTERXML_OFFSET))(this, F2089FC6868DF0CE);
		}

		::System::Void ReadEndElement()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADER_READENDELEMENT_OFFSET))(this);
		}

		::System::Void Skip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADER_SKIP_OFFSET))(this);
		}

		::System::Xml::IDtdInfo* get_DtdInfo()
		{
			return ((::System::Xml::IDtdInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADER_GET_DTDINFO_OFFSET))(this);
		}

		::System::Xml::XmlNamespaceManager* get_NamespaceManager()
		{
			return ((::System::Xml::XmlNamespaceManager*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADER_GET_NAMESPACEMANAGER_OFFSET))(this);
		}

		static ::System::Boolean CanReadContentAs_1(::System::Xml::XmlNodeType B2C1CB067C3F034C)
		{
			return ((::System::Boolean(*)(::System::Xml::XmlNodeType))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADER_CANREADCONTENTAS_1_OFFSET))(B2C1CB067C3F034C);
		}

		::System::Xml::XmlReaderSettings* get_Settings()
		{
			return ((::System::Xml::XmlReaderSettings*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADER_GET_SETTINGS_OFFSET))(this);
		}

		::System::String* ReadString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADER_READSTRING_OFFSET))(this);
		}

		::System::String* get_XmlLang()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLREADER_GET_XMLLANG_OFFSET))(this);
		}
	};
}
