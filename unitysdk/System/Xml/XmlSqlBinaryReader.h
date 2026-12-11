#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/BinXmlToken.h"
#include "unitysdk/System/Xml/DtdProcessing.h"
#include "unitysdk/System/Xml/ReadState.h"
#include "unitysdk/System/Xml/XmlCharType.h"
#include "unitysdk/System/Xml/XmlNamespaceScope.h"
#include "unitysdk/System/Xml/XmlNodeType.h"
#include "unitysdk/System/Xml/XmlReader.h"
#include "unitysdk/System/Xml/XmlSpace.h"
#include "unitysdk/System/Xml/XmlSqlBinaryReader_QName.h"
#include "unitysdk/System/Xml/XmlSqlBinaryReader_ScanState.h"
#include "unitysdk/System/Xml/XmlSqlBinaryReader_SymbolTables.h"
#include "unitysdk/System/Decimal.h"

namespace System { class Exception; }
namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }
namespace System::IO { class Stream; }
namespace System::Text { class Encoding; }
namespace System::Xml { class SecureStringHasher; }
namespace System::Xml { class XmlNameTable; }
namespace System::Xml { class XmlReaderSettings; }
namespace System::Xml { class XmlSqlBinaryReader_NamespaceDecl; }
namespace System::Xml { class XmlSqlBinaryReader_NestedBinXml; }

#define SYSTEM_XML_XMLSQLBINARYREADER_ADDINITNAMESPACE_OFFSET UNITYSDK_OFFSET(0x14820360)
#define SYSTEM_XML_XMLSQLBINARYREADER_ADDNAME_OFFSET UNITYSDK_OFFSET(0x14821CE0)
#define SYSTEM_XML_XMLSQLBINARYREADER_ADDQNAME_OFFSET UNITYSDK_OFFSET(0x14821EC0)
#define SYSTEM_XML_XMLSQLBINARYREADER_CDATAVALUE_OFFSET UNITYSDK_OFFSET(0x148281D0)
#define SYSTEM_XML_XMLSQLBINARYREADER_CHECKALLOWCONTENT_OFFSET UNITYSDK_OFFSET(0x14820C80)
#define SYSTEM_XML_XMLSQLBINARYREADER_CHECKTEXTISWS_OFFSET UNITYSDK_OFFSET(0x148202C0)
#define SYSTEM_XML_XMLSQLBINARYREADER_CHECKTEXT_OFFSET UNITYSDK_OFFSET(0x14823070)
#define SYSTEM_XML_XMLSQLBINARYREADER_CHECKVALUETOKENBOUNDS_OFFSET UNITYSDK_OFFSET(0x1481DE70)
#define SYSTEM_XML_XMLSQLBINARYREADER_CLEARATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x148257B0)
#define SYSTEM_XML_XMLSQLBINARYREADER_CLOSE_OFFSET UNITYSDK_OFFSET(0x148279E0)
#define SYSTEM_XML_XMLSQLBINARYREADER_FILLALLOWEOF_OFFSET UNITYSDK_OFFSET(0x14823800)
#define SYSTEM_XML_XMLSQLBINARYREADER_FILL_OFFSET UNITYSDK_OFFSET(0x14821B30)
#define SYSTEM_XML_XMLSQLBINARYREADER_FILL__OFFSET UNITYSDK_OFFSET(0x14823790)
#define SYSTEM_XML_XMLSQLBINARYREADER_FINISHCDATA_OFFSET UNITYSDK_OFFSET(0x14825690)
#define SYSTEM_XML_XMLSQLBINARYREADER_FINISHENDELEMENT_OFFSET UNITYSDK_OFFSET(0x14820490)
#define SYSTEM_XML_XMLSQLBINARYREADER_GENERATEIMPLIEDXMLNSATTRS_OFFSET UNITYSDK_OFFSET(0x148254E0)
#define SYSTEM_XML_XMLSQLBINARYREADER_GENERATETOKENTYPEMAP_OFFSET UNITYSDK_OFFSET(0x148287D0)
#define SYSTEM_XML_XMLSQLBINARYREADER_GETATTRIBUTETEXT_OFFSET UNITYSDK_OFFSET(0x148214C0)
#define SYSTEM_XML_XMLSQLBINARYREADER_GETATTRIBUTE_1_OFFSET UNITYSDK_OFFSET(0x14826D20)
#define SYSTEM_XML_XMLSQLBINARYREADER_GETATTRIBUTE_2_OFFSET UNITYSDK_OFFSET(0x14827CB0)
#define SYSTEM_XML_XMLSQLBINARYREADER_GETATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x14821430)
#define SYSTEM_XML_XMLSQLBINARYREADER_GETDOUBLE_OFFSET UNITYSDK_OFFSET(0x1481E2C0)
#define SYSTEM_XML_XMLSQLBINARYREADER_GETINT16_OFFSET UNITYSDK_OFFSET(0x1481E8F0)
#define SYSTEM_XML_XMLSQLBINARYREADER_GETINT32_OFFSET UNITYSDK_OFFSET(0x1481E840)
#define SYSTEM_XML_XMLSQLBINARYREADER_GETINT64_OFFSET UNITYSDK_OFFSET(0x1481F6D0)
#define SYSTEM_XML_XMLSQLBINARYREADER_GETSINGLE_OFFSET UNITYSDK_OFFSET(0x1481E200)
#define SYSTEM_XML_XMLSQLBINARYREADER_GETSTRINGALIGNED_OFFSET UNITYSDK_OFFSET(0x148222F0)
#define SYSTEM_XML_XMLSQLBINARYREADER_GETSTRING_OFFSET UNITYSDK_OFFSET(0x1481F590)
#define SYSTEM_XML_XMLSQLBINARYREADER_GETUINT16_OFFSET UNITYSDK_OFFSET(0x14823A00)
#define SYSTEM_XML_XMLSQLBINARYREADER_GETUINT32_OFFSET UNITYSDK_OFFSET(0x14823A60)
#define SYSTEM_XML_XMLSQLBINARYREADER_GETUINT64_OFFSET UNITYSDK_OFFSET(0x14823B10)
#define SYSTEM_XML_XMLSQLBINARYREADER_GETVALUETYPE_OFFSET UNITYSDK_OFFSET(0x14822CD0)
#define SYSTEM_XML_XMLSQLBINARYREADER_GETXSDKATMAITOKENLENGTH_OFFSET UNITYSDK_OFFSET(0x14828410)
#define SYSTEM_XML_XMLSQLBINARYREADER_GET_ATTRIBUTECOUNT_OFFSET UNITYSDK_OFFSET(0x1482A540)
#define SYSTEM_XML_XMLSQLBINARYREADER_GET_BASEURI_OFFSET UNITYSDK_OFFSET(0x148281C0)
#define SYSTEM_XML_XMLSQLBINARYREADER_GET_DEPTH_OFFSET UNITYSDK_OFFSET(0x14827660)
#define SYSTEM_XML_XMLSQLBINARYREADER_GET_EOF_OFFSET UNITYSDK_OFFSET(0x1482A690)
#define SYSTEM_XML_XMLSQLBINARYREADER_GET_ISEMPTYELEMENT_OFFSET UNITYSDK_OFFSET(0x14827110)
#define SYSTEM_XML_XMLSQLBINARYREADER_GET_LOCALNAME_OFFSET UNITYSDK_OFFSET(0x14821610)
#define SYSTEM_XML_XMLSQLBINARYREADER_GET_NAMESPACEURI_OFFSET UNITYSDK_OFFSET(0x14822D70)
#define SYSTEM_XML_XMLSQLBINARYREADER_GET_NAMETABLE_OFFSET UNITYSDK_OFFSET(0x14822870)
#define SYSTEM_XML_XMLSQLBINARYREADER_GET_NODETYPE_OFFSET UNITYSDK_OFFSET(0x14827ED0)
#define SYSTEM_XML_XMLSQLBINARYREADER_GET_PREFIX_OFFSET UNITYSDK_OFFSET(0x14822C40)
#define SYSTEM_XML_XMLSQLBINARYREADER_GET_READSTATE_OFFSET UNITYSDK_OFFSET(0x14822880)
#define SYSTEM_XML_XMLSQLBINARYREADER_GET_SETTINGS_OFFSET UNITYSDK_OFFSET(0x14827200)
#define SYSTEM_XML_XMLSQLBINARYREADER_GET_VALUETYPE_OFFSET UNITYSDK_OFFSET(0x14824D50)
#define SYSTEM_XML_XMLSQLBINARYREADER_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x1482A5A0)
#define SYSTEM_XML_XMLSQLBINARYREADER_GET_XMLLANG_OFFSET UNITYSDK_OFFSET(0x14828120)
#define SYSTEM_XML_XMLSQLBINARYREADER_GET_XMLSPACE_OFFSET UNITYSDK_OFFSET(0x14827070)
#define SYSTEM_XML_XMLSQLBINARYREADER_GROWATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x14822C50)
#define SYSTEM_XML_XMLSQLBINARYREADER_GROWELEMENTS_OFFSET UNITYSDK_OFFSET(0x1481DC50)
#define SYSTEM_XML_XMLSQLBINARYREADER_HASHCHECKFORDUPLICATEATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x148247E0)
#define SYSTEM_XML_XMLSQLBINARYREADER_IMPLREADCDATA_OFFSET UNITYSDK_OFFSET(0x14822900)
#define SYSTEM_XML_XMLSQLBINARYREADER_IMPLREADCOMMENT_OFFSET UNITYSDK_OFFSET(0x14825EE0)
#define SYSTEM_XML_XMLSQLBINARYREADER_IMPLREADDATA_OFFSET UNITYSDK_OFFSET(0x14826720)
#define SYSTEM_XML_XMLSQLBINARYREADER_IMPLREADDOCTYPE_OFFSET UNITYSDK_OFFSET(0x148257D0)
#define SYSTEM_XML_XMLSQLBINARYREADER_IMPLREADELEMENT_OFFSET UNITYSDK_OFFSET(0x14825050)
#define SYSTEM_XML_XMLSQLBINARYREADER_IMPLREADENDELEMENT_OFFSET UNITYSDK_OFFSET(0x14824F60)
#define SYSTEM_XML_XMLSQLBINARYREADER_IMPLREADENDNEST_OFFSET UNITYSDK_OFFSET(0x148266D0)
#define SYSTEM_XML_XMLSQLBINARYREADER_IMPLREADNEST_OFFSET UNITYSDK_OFFSET(0x14825F20)
#define SYSTEM_XML_XMLSQLBINARYREADER_IMPLREADPI_OFFSET UNITYSDK_OFFSET(0x14825E60)
#define SYSTEM_XML_XMLSQLBINARYREADER_IMPLREADXMLTEXT_OFFSET UNITYSDK_OFFSET(0x148205B0)
#define SYSTEM_XML_XMLSQLBINARYREADER_LOCATEATTRIBUTE_1_OFFSET UNITYSDK_OFFSET(0x14826DC0)
#define SYSTEM_XML_XMLSQLBINARYREADER_LOCATEATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x14821620)
#define SYSTEM_XML_XMLSQLBINARYREADER_LOOKUPNAMESPACE_OFFSET UNITYSDK_OFFSET(0x1481E950)
#define SYSTEM_XML_XMLSQLBINARYREADER_MOVETOATTRIBUTE_1_OFFSET UNITYSDK_OFFSET(0x14829840)
#define SYSTEM_XML_XMLSQLBINARYREADER_MOVETOATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x14827430)
#define SYSTEM_XML_XMLSQLBINARYREADER_MOVETOELEMENT_OFFSET UNITYSDK_OFFSET(0x14828650)
#define SYSTEM_XML_XMLSQLBINARYREADER_MOVETOFIRSTATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x14829700)
#define SYSTEM_XML_XMLSQLBINARYREADER_MOVETONEXTATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x14827F50)
#define SYSTEM_XML_XMLSQLBINARYREADER_NAMEFLUSH_OFFSET UNITYSDK_OFFSET(0x14822140)
#define SYSTEM_XML_XMLSQLBINARYREADER_NEXTTOKEN1_OFFSET UNITYSDK_OFFSET(0x14826C40)
#define SYSTEM_XML_XMLSQLBINARYREADER_NEXTTOKEN2_OFFSET UNITYSDK_OFFSET(0x14821BB0)
#define SYSTEM_XML_XMLSQLBINARYREADER_NEXTTOKEN_OFFSET UNITYSDK_OFFSET(0x14824780)
#define SYSTEM_XML_XMLSQLBINARYREADER_PARSEMB32_1_OFFSET UNITYSDK_OFFSET(0x1481FEC0)
#define SYSTEM_XML_XMLSQLBINARYREADER_PARSEMB32_OFFSET UNITYSDK_OFFSET(0x1481FCB0)
#define SYSTEM_XML_XMLSQLBINARYREADER_PARSEMB32__OFFSET UNITYSDK_OFFSET(0x14822D80)
#define SYSTEM_XML_XMLSQLBINARYREADER_PARSEMB64_OFFSET UNITYSDK_OFFSET(0x14829810)
#define SYSTEM_XML_XMLSQLBINARYREADER_PARSETEXT_OFFSET UNITYSDK_OFFSET(0x14820CF0)
#define SYSTEM_XML_XMLSQLBINARYREADER_PEEKNEXTTOKEN_OFFSET UNITYSDK_OFFSET(0x14825460)
#define SYSTEM_XML_XMLSQLBINARYREADER_PEEKTOKEN_OFFSET UNITYSDK_OFFSET(0x14827EE0)
#define SYSTEM_XML_XMLSQLBINARYREADER_POPNAMESPACES_OFFSET UNITYSDK_OFFSET(0x14820500)
#define SYSTEM_XML_XMLSQLBINARYREADER_POSITIONONATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x14827570)
#define SYSTEM_XML_XMLSQLBINARYREADER_PUSHNAMESPACE_OFFSET UNITYSDK_OFFSET(0x14822320)
#define SYSTEM_XML_XMLSQLBINARYREADER_READATTRIBUTEVALUE_OFFSET UNITYSDK_OFFSET(0x14827A80)
#define SYSTEM_XML_XMLSQLBINARYREADER_READBYTE_OFFSET UNITYSDK_OFFSET(0x14822E40)
#define SYSTEM_XML_XMLSQLBINARYREADER_READDOC_OFFSET UNITYSDK_OFFSET(0x14820DE0)
#define SYSTEM_XML_XMLSQLBINARYREADER_READINIT_OFFSET UNITYSDK_OFFSET(0x14826030)
#define SYSTEM_XML_XMLSQLBINARYREADER_READNAMEREF_OFFSET UNITYSDK_OFFSET(0x14828080)
#define SYSTEM_XML_XMLSQLBINARYREADER_READQNAMEREF_OFFSET UNITYSDK_OFFSET(0x1481FE30)
#define SYSTEM_XML_XMLSQLBINARYREADER_READTOKEN_OFFSET UNITYSDK_OFFSET(0x14822270)
#define SYSTEM_XML_XMLSQLBINARYREADER_READUSHORT_OFFSET UNITYSDK_OFFSET(0x14821A40)
#define SYSTEM_XML_XMLSQLBINARYREADER_READ_OFFSET UNITYSDK_OFFSET(0x14827700)
#define SYSTEM_XML_XMLSQLBINARYREADER_RESCANNEXTTOKEN_OFFSET UNITYSDK_OFFSET(0x148229A0)
#define SYSTEM_XML_XMLSQLBINARYREADER_RESCANOVERVALUE_OFFSET UNITYSDK_OFFSET(0x148239F0)
#define SYSTEM_XML_XMLSQLBINARYREADER_RESOLVEENTITY_OFFSET UNITYSDK_OFFSET(0x14826D90)
#define SYSTEM_XML_XMLSQLBINARYREADER_SCANATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x14823CA0)
#define SYSTEM_XML_XMLSQLBINARYREADER_SCANOVERANYVALUE_OFFSET UNITYSDK_OFFSET(0x14823290)
#define SYSTEM_XML_XMLSQLBINARYREADER_SCANOVERVALUE_OFFSET UNITYSDK_OFFSET(0x14822EF0)
#define SYSTEM_XML_XMLSQLBINARYREADER_SCANTEXT_OFFSET UNITYSDK_OFFSET(0x14821930)
#define SYSTEM_XML_XMLSQLBINARYREADER_SIMPLECHECKFORDUPLICATEATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1481FEF0)
#define SYSTEM_XML_XMLSQLBINARYREADER_SKIPEXTN_OFFSET UNITYSDK_OFFSET(0x148221A0)
#define SYSTEM_XML_XMLSQLBINARYREADER_SYSTEM_XML_IXMLNAMESPACERESOLVER_GETNAMESPACESINSCOPE_OFFSET UNITYSDK_OFFSET(0x14829B30)
#define SYSTEM_XML_XMLSQLBINARYREADER_SYSTEM_XML_IXMLNAMESPACERESOLVER_LOOKUPPREFIX_OFFSET UNITYSDK_OFFSET(0x14826A80)
#define SYSTEM_XML_XMLSQLBINARYREADER_THROWNOTSUPPORTED_OFFSET UNITYSDK_OFFSET(0x14824710)
#define SYSTEM_XML_XMLSQLBINARYREADER_THROWUNEXPECTEDTOKEN_OFFSET UNITYSDK_OFFSET(0x1481E730)
#define SYSTEM_XML_XMLSQLBINARYREADER_THROWXMLEXCEPTION_1_OFFSET UNITYSDK_OFFSET(0x148245C0)
#define SYSTEM_XML_XMLSQLBINARYREADER_THROWXMLEXCEPTION_OFFSET UNITYSDK_OFFSET(0x14822B70)
#define SYSTEM_XML_XMLSQLBINARYREADER_UPDATEFROMTEXTREADER_1_OFFSET UNITYSDK_OFFSET(0x14821370)
#define SYSTEM_XML_XMLSQLBINARYREADER_UPDATEFROMTEXTREADER_OFFSET UNITYSDK_OFFSET(0x14827130)
#define SYSTEM_XML_XMLSQLBINARYREADER_VALUEASDATETIMESTRING_OFFSET UNITYSDK_OFFSET(0x1481F860)
#define SYSTEM_XML_XMLSQLBINARYREADER_VALUEASDECIMAL_OFFSET UNITYSDK_OFFSET(0x1481E450)
#define SYSTEM_XML_XMLSQLBINARYREADER_VALUEASDOUBLE_OFFSET UNITYSDK_OFFSET(0x1481DCE0)
#define SYSTEM_XML_XMLSQLBINARYREADER_VALUEASLONG_OFFSET UNITYSDK_OFFSET(0x1481DEE0)
#define SYSTEM_XML_XMLSQLBINARYREADER_VALUEASSTRING_OFFSET UNITYSDK_OFFSET(0x1481EA10)
#define SYSTEM_XML_XMLSQLBINARYREADER_VALUEASULONG_OFFSET UNITYSDK_OFFSET(0x1481E170)
#define SYSTEM_XML_XMLSQLBINARYREADER_VERIFYVERSION_OFFSET UNITYSDK_OFFSET(0x1482A510)
#define SYSTEM_XML_XMLSQLBINARYREADER_XMLDECLVALUE_OFFSET UNITYSDK_OFFSET(0x148268D0)
#define SYSTEM_XML_XMLSQLBINARYREADER_XSDKATMAITIMESCALETOVALUELENGTH_OFFSET UNITYSDK_OFFSET(0x148285A0)
#define SYSTEM_XML_XMLSQLBINARYREADER__CCTOR_OFFSET UNITYSDK_OFFSET(0x14829A10)
#define SYSTEM_XML_XMLSQLBINARYREADER__CTOR_OFFSET UNITYSDK_OFFSET(0x14829FF0)

namespace System::Xml
{
	inline static constexpr unsigned int XmlSqlBinaryReader_TypeDefinitionIndex = 50780;

	class XmlSqlBinaryReader : public ::System::Xml::XmlReader
	{
	public:
		static ::System::Type** StaticGet_TypeOfString()
		{
			return (::System::Type**)Il2CppClass::FromTypeDefinitionIndex(XmlSqlBinaryReader_TypeDefinitionIndex)->GetStaticField(0x26450, 2);
		}
		static ::Il2CppArray<::System::Type*>** StaticGet_TokenTypeMap()
		{
			return (::Il2CppArray<::System::Type*>**)Il2CppClass::FromTypeDefinitionIndex(XmlSqlBinaryReader_TypeDefinitionIndex)->GetStaticField(0x26458, 2);
		}
		static ::Il2CppArray<::System::Byte>** StaticGet_XsdKatmaiTimeScaleToValueLengthMap()
		{
			return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(XmlSqlBinaryReader_TypeDefinitionIndex)->GetStaticField(0x26460, 2);
		}
		static ::System::Type** StaticGet_TypeOfObject()
		{
			return (::System::Type**)Il2CppClass::FromTypeDefinitionIndex(XmlSqlBinaryReader_TypeDefinitionIndex)->GetStaticField(0x26468, 2);
		}
		static ::Il2CppArray<::System::Xml::ReadState>** StaticGet_ScanState2ReadState()
		{
			return (::Il2CppArray<::System::Xml::ReadState>**)Il2CppClass::FromTypeDefinitionIndex(XmlSqlBinaryReader_TypeDefinitionIndex)->GetStaticField(0x26470, 2);
		}
		::System::Xml::XmlNameTable* xnt; // 0x10
		::System::String* xml; // 0x18
		::Il2CppArray<::System::Byte>* data; // 0x20
		::System::Xml::XmlSqlBinaryReader_QName qnameOther; // 0x28
		::System::String* xmlns; // 0x40
		::System::String* nsxmlns; // 0x48
		::Il2CppArray<::System::Object*>* attributes; // 0x50
		::System::Xml::XmlSqlBinaryReader_QName qnameElement; // 0x58
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* namespaces; // 0x70
		::System::Xml::SecureStringHasher* hasher; // 0x78
		::System::Xml::XmlSqlBinaryReader_SymbolTables symbolTables; // 0x80
		::Il2CppArray<::System::Object*>* elementStack; // 0xA0
		::System::IO::Stream* inStrm; // 0xA8
		::System::String* stringValue; // 0xB0
		::System::Text::Encoding* unicode; // 0xB8
		::System::Type* valueType; // 0xC0
		::System::Xml::XmlCharType xmlCharType; // 0xC8
		::System::Xml::XmlSqlBinaryReader_NestedBinXml* prevNameInfo; // 0xD0
		::System::Xml::XmlReader* textXmlReader; // 0xD8
		::System::String* baseUri; // 0xE0
		::Il2CppArray<::System::Int32>* attrHashTbl; // 0xE8
		::System::Int32 mark; // 0xF0
		::System::Int32 docState; // 0xF4
		::System::Boolean ignoreWhitespace; // 0xF8
		::System::Boolean ignorePIs; // 0xF9
		::System::Boolean hasTypedValue; // 0xFA
		::System::Boolean closeInput; // 0xFB
		::System::Xml::BinXmlToken token; // 0xFC
		::System::Int32 attrCount; // 0x100
		::System::Boolean xntFromSettings; // 0x104
		::System::Boolean checkCharacters; // 0x105
		::System::Boolean sniffed; // 0x106
		::System::Boolean xmlspacePreserve; // 0x107
		::System::Xml::XmlNodeType parentNodeType; // 0x108
		::System::Xml::XmlSqlBinaryReader_ScanState state; // 0x10C
		::System::Int32 tokDataPos; // 0x110
		::System::Int32 end; // 0x114
		::System::Byte version; // 0x118
		::System::Boolean ignoreComments; // 0x119
		::System::Boolean isEmpty; // 0x11A
		::System::Boolean eof; // 0x11B
		::System::Xml::DtdProcessing dtdProcessing; // 0x11C
		::System::Int64 offset; // 0x120
		::System::Int32 elemDepth; // 0x128
		::System::Int32 pos; // 0x12C
		::System::Int32 posAfterAttrs; // 0x130
		::System::Int32 tokLen; // 0x134
		::System::Int32 attrIndex; // 0x138
		::System::Xml::XmlNodeType nodetype; // 0x13C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::IO::Stream* EB30153A0677D6FC, ::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Int32 E79DE4D13BA0C0E0, ::System::String* BFCF64BF53B12744, ::System::Boolean E16B6F705A9CDA47, ::System::Xml::XmlReaderSettings* A2EE92131F221271)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::String*, ::System::Boolean, ::System::Xml::XmlReaderSettings*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER__CTOR_OFFSET))(this, EB30153A0677D6FC, AB86B43DFE29D347, E79DE4D13BA0C0E0, BFCF64BF53B12744, E16B6F705A9CDA47, A2EE92131F221271);
		}

		::System::Void GrowElements()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_GROWELEMENTS_OFFSET))(this);
		}

		::System::Double ValueAsDouble()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_VALUEASDOUBLE_OFFSET))(this);
		}

		::System::Int32 GetInt32(::System::Int32 AF78CCBDE604A425)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_GETINT32_OFFSET))(this, AF78CCBDE604A425);
		}

		::System::Int16 GetInt16(::System::Int32 AF78CCBDE604A425)
		{
			return ((::System::Int16(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_GETINT16_OFFSET))(this, AF78CCBDE604A425);
		}

		::System::String* LookupNamespace(::System::String* EBD30E67C619EA94)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_LOOKUPNAMESPACE_OFFSET))(this, EBD30E67C619EA94);
		}

		::System::String* ValueAsString(::System::Xml::BinXmlToken A4C19CAA06F8B520)
		{
			return ((::System::String*(*)(::PVOID, ::System::Xml::BinXmlToken))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_VALUEASSTRING_OFFSET))(this, A4C19CAA06F8B520);
		}

		::System::Int32 ReadQNameRef()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_READQNAMEREF_OFFSET))(this);
		}

		::System::Void SimpleCheckForDuplicateAttributes()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_SIMPLECHECKFORDUPLICATEATTRIBUTES_OFFSET))(this);
		}

		::System::Xml::XmlNodeType CheckTextIsWS()
		{
			return ((::System::Xml::XmlNodeType(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_CHECKTEXTISWS_OFFSET))(this);
		}

		::System::Void AddInitNamespace(::System::String* EBD30E67C619EA94, ::System::String* A5C4E8F89092F484)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_ADDINITNAMESPACE_OFFSET))(this, EBD30E67C619EA94, A5C4E8F89092F484);
		}

		::System::Void FinishEndElement()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_FINISHENDELEMENT_OFFSET))(this);
		}

		::System::Decimal ValueAsDecimal()
		{
			return ((::System::Decimal(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_VALUEASDECIMAL_OFFSET))(this);
		}

		::System::Void ImplReadXmlText()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_IMPLREADXMLTEXT_OFFSET))(this);
		}

		::System::String* GetAttribute(::System::Int32 A9C7618D29BF4DC0)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_GETATTRIBUTE_OFFSET))(this, A9C7618D29BF4DC0);
		}

		::System::String* get_LocalName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_GET_LOCALNAME_OFFSET))(this);
		}

		::System::Int32 LocateAttribute(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_LOCATEATTRIBUTE_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::String* ParseText()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_PARSETEXT_OFFSET))(this);
		}

		::System::UInt16 ReadUShort()
		{
			return ((::System::UInt16(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_READUSHORT_OFFSET))(this);
		}

		::System::Xml::BinXmlToken NextToken2(::System::Xml::BinXmlToken A4C19CAA06F8B520)
		{
			return ((::System::Xml::BinXmlToken(*)(::PVOID, ::System::Xml::BinXmlToken))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_NEXTTOKEN2_OFFSET))(this, A4C19CAA06F8B520);
		}

		::System::String* GetStringAligned(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 AEAB0D453C518A5B)
		{
			return ((::System::String*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_GETSTRINGALIGNED_OFFSET))(this, AB86B43DFE29D347, A9B543FB0CE9D405, AEAB0D453C518A5B);
		}

		::System::Void PushNamespace(::System::String* EBD30E67C619EA94, ::System::String* B7F66932B715F69C, ::System::Boolean F0A530EFA90BDA42)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_PUSHNAMESPACE_OFFSET))(this, EBD30E67C619EA94, B7F66932B715F69C, F0A530EFA90BDA42);
		}

		::System::Xml::XmlNameTable* get_NameTable()
		{
			return ((::System::Xml::XmlNameTable*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_GET_NAMETABLE_OFFSET))(this);
		}

		::System::Xml::ReadState get_ReadState()
		{
			return ((::System::Xml::ReadState(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_GET_READSTATE_OFFSET))(this);
		}

		::System::Void ImplReadCDATA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_IMPLREADCDATA_OFFSET))(this);
		}

		::System::Xml::BinXmlToken RescanNextToken()
		{
			return ((::System::Xml::BinXmlToken(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_RESCANNEXTTOKEN_OFFSET))(this);
		}

		::System::Int32 ParseMB32(::System::Int32 AF78CCBDE604A425)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_PARSEMB32_OFFSET))(this, AF78CCBDE604A425);
		}

		::System::String* get_Prefix()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_GET_PREFIX_OFFSET))(this);
		}

		::System::Void GrowAttributes()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_GROWATTRIBUTES_OFFSET))(this);
		}

		::System::Type* GetValueType(::System::Xml::BinXmlToken A4C19CAA06F8B520)
		{
			return ((::System::Type*(*)(::PVOID, ::System::Xml::BinXmlToken))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_GETVALUETYPE_OFFSET))(this, A4C19CAA06F8B520);
		}

		::System::String* get_NamespaceURI()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_GET_NAMESPACEURI_OFFSET))(this);
		}

		::System::Int32 ParseMB32_(::System::Byte E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Byte))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_PARSEMB32__OFFSET))(this, E127E220E7FA5ED0);
		}

		::System::Xml::XmlNodeType ScanOverValue(::System::Xml::BinXmlToken A4C19CAA06F8B520, ::System::Boolean A68ECB0769C8D4DC, ::System::Boolean FC7448900361F13D)
		{
			return ((::System::Xml::XmlNodeType(*)(::PVOID, ::System::Xml::BinXmlToken, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_SCANOVERVALUE_OFFSET))(this, A4C19CAA06F8B520, A68ECB0769C8D4DC, FC7448900361F13D);
		}

		::System::Void Fill_(::System::Int32 E1B11B6C85ED7F49)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_FILL__OFFSET))(this, E1B11B6C85ED7F49);
		}

		::System::Void ReScanOverValue(::System::Xml::BinXmlToken A4C19CAA06F8B520)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::BinXmlToken))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_RESCANOVERVALUE_OFFSET))(this, A4C19CAA06F8B520);
		}

		::System::Int64 ValueAsLong()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_VALUEASLONG_OFFSET))(this);
		}

		::System::Void ScanAttributes()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_SCANATTRIBUTES_OFFSET))(this);
		}

		::System::Type* get_ValueType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_GET_VALUETYPE_OFFSET))(this);
		}

		::System::String* ValueAsDateTimeString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_VALUEASDATETIMESTRING_OFFSET))(this);
		}

		::System::Void HashCheckForDuplicateAttributes()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_HASHCHECKFORDUPLICATEATTRIBUTES_OFFSET))(this);
		}

		::System::Void ImplReadEndElement()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_IMPLREADENDELEMENT_OFFSET))(this);
		}

		::System::Void Fill(::System::Int32 E1B11B6C85ED7F49)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_FILL_OFFSET))(this, E1B11B6C85ED7F49);
		}

		::System::Int32 ScanText(::System::Int32& BE821AEA28752116)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_SCANTEXT_OFFSET))(this, BE821AEA28752116);
		}

		::System::Void ImplReadElement()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_IMPLREADELEMENT_OFFSET))(this);
		}

		::System::Boolean ReadDoc()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_READDOC_OFFSET))(this);
		}

		::System::UInt64 GetUInt64(::System::Int32 AF78CCBDE604A425)
		{
			return ((::System::UInt64(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_GETUINT64_OFFSET))(this, AF78CCBDE604A425);
		}

		::System::Void GenerateImpliedXmlnsAttrs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_GENERATEIMPLIEDXMLNSATTRS_OFFSET))(this);
		}

		::System::Xml::BinXmlToken PeekNextToken()
		{
			return ((::System::Xml::BinXmlToken(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_PEEKNEXTTOKEN_OFFSET))(this);
		}

		::System::String* XmlDeclValue()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_XMLDECLVALUE_OFFSET))(this);
		}

		::System::String* System_Xml_IXmlNamespaceResolver_LookupPrefix(::System::String* F2CF8622103FAEEF)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_SYSTEM_XML_IXMLNAMESPACERESOLVER_LOOKUPPREFIX_OFFSET))(this, F2CF8622103FAEEF);
		}

		::System::Void NameFlush()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_NAMEFLUSH_OFFSET))(this);
		}

		::System::Xml::BinXmlToken NextToken1()
		{
			return ((::System::Xml::BinXmlToken(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_NEXTTOKEN1_OFFSET))(this);
		}

		::System::String* GetAttribute_1(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_GETATTRIBUTE_1_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Int32 ParseMB32_1()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_PARSEMB32_1_OFFSET))(this);
		}

		::System::Void ResolveEntity()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_RESOLVEENTITY_OFFSET))(this);
		}

		::System::Int32 LocateAttribute_1(::System::String* E72BDBB74FF9E4A2, ::System::String* B7F66932B715F69C)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_LOCATEATTRIBUTE_1_OFFSET))(this, E72BDBB74FF9E4A2, B7F66932B715F69C);
		}

		::System::String* GetString(::System::Int32 AF78CCBDE604A425, ::System::Int32 AEAB0D453C518A5B)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_GETSTRING_OFFSET))(this, AF78CCBDE604A425, AEAB0D453C518A5B);
		}

		::System::Xml::XmlSpace get_XmlSpace()
		{
			return ((::System::Xml::XmlSpace(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_GET_XMLSPACE_OFFSET))(this);
		}

		::System::Void SkipExtn()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_SKIPEXTN_OFFSET))(this);
		}

		::System::Void ImplReadComment()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_IMPLREADCOMMENT_OFFSET))(this);
		}

		::System::Void ImplReadEndNest()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_IMPLREADENDNEST_OFFSET))(this);
		}

		::System::Exception* ThrowUnexpectedToken(::System::Xml::BinXmlToken A4C19CAA06F8B520)
		{
			return ((::System::Exception*(*)(::PVOID, ::System::Xml::BinXmlToken))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_THROWUNEXPECTEDTOKEN_OFFSET))(this, A4C19CAA06F8B520);
		}

		::System::Boolean get_IsEmptyElement()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_GET_ISEMPTYELEMENT_OFFSET))(this);
		}

		::System::Boolean UpdateFromTextReader(::System::Boolean BCB6059E49AB994E)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_UPDATEFROMTEXTREADER_OFFSET))(this, BCB6059E49AB994E);
		}

		::System::Xml::XmlReaderSettings* get_Settings()
		{
			return ((::System::Xml::XmlReaderSettings*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_GET_SETTINGS_OFFSET))(this);
		}

		::System::Void MoveToAttribute(::System::Int32 A9C7618D29BF4DC0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_MOVETOATTRIBUTE_OFFSET))(this, A9C7618D29BF4DC0);
		}

		::System::Single GetSingle(::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_GETSINGLE_OFFSET))(this, A9B543FB0CE9D405);
		}

		::System::Int32 get_Depth()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_GET_DEPTH_OFFSET))(this);
		}

		::System::Boolean Read()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_READ_OFFSET))(this);
		}

		::System::Void Close()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_CLOSE_OFFSET))(this);
		}

		::System::Void CheckAllowContent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_CHECKALLOWCONTENT_OFFSET))(this);
		}

		::System::Boolean ReadAttributeValue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_READATTRIBUTEVALUE_OFFSET))(this);
		}

		::System::String* GetAttribute_2(::System::String* E72BDBB74FF9E4A2, ::System::String* B7F66932B715F69C)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_GETATTRIBUTE_2_OFFSET))(this, E72BDBB74FF9E4A2, B7F66932B715F69C);
		}

		::System::Void ClearAttributes()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_CLEARATTRIBUTES_OFFSET))(this);
		}

		::System::Xml::XmlNodeType get_NodeType()
		{
			return ((::System::Xml::XmlNodeType(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_GET_NODETYPE_OFFSET))(this);
		}

		::System::Exception* ThrowXmlException(::System::String* F60224A0BF10C6B4)
		{
			return ((::System::Exception*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_THROWXMLEXCEPTION_OFFSET))(this, F60224A0BF10C6B4);
		}

		::System::UInt64 ValueAsULong()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_VALUEASULONG_OFFSET))(this);
		}

		::System::Void ImplReadDoctype()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_IMPLREADDOCTYPE_OFFSET))(this);
		}

		::System::Exception* ThrowXmlException_1(::System::String* F60224A0BF10C6B4, ::System::String* FB604118208BF797, ::System::String* EC4B10177A612A06)
		{
			return ((::System::Exception*(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_THROWXMLEXCEPTION_1_OFFSET))(this, F60224A0BF10C6B4, FB604118208BF797, EC4B10177A612A06);
		}

		::System::Exception* ThrowNotSupported(::System::String* F60224A0BF10C6B4)
		{
			return ((::System::Exception*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_THROWNOTSUPPORTED_OFFSET))(this, F60224A0BF10C6B4);
		}

		::System::Boolean MoveToNextAttribute()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_MOVETONEXTATTRIBUTE_OFFSET))(this);
		}

		::System::Int32 ReadNameRef()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_READNAMEREF_OFFSET))(this);
		}

		::System::Boolean FillAllowEOF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_FILLALLOWEOF_OFFSET))(this);
		}

		::System::Void FinishCDATA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_FINISHCDATA_OFFSET))(this);
		}

		::System::Xml::BinXmlToken ReadToken()
		{
			return ((::System::Xml::BinXmlToken(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_READTOKEN_OFFSET))(this);
		}

		::System::String* get_XmlLang()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_GET_XMLLANG_OFFSET))(this);
		}

		::System::String* get_BaseURI()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_GET_BASEURI_OFFSET))(this);
		}

		::System::String* CDATAValue()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_CDATAVALUE_OFFSET))(this);
		}

		::System::Int32 GetXsdKatmaiTokenLength(::System::Xml::BinXmlToken A4C19CAA06F8B520)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Xml::BinXmlToken))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_GETXSDKATMAITOKENLENGTH_OFFSET))(this, A4C19CAA06F8B520);
		}

		::System::UInt16 GetUInt16(::System::Int32 AF78CCBDE604A425)
		{
			return ((::System::UInt16(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_GETUINT16_OFFSET))(this, AF78CCBDE604A425);
		}

		::System::Boolean MoveToElement()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_MOVETOELEMENT_OFFSET))(this);
		}

		::System::Xml::XmlNodeType CheckText(::System::Boolean A68ECB0769C8D4DC)
		{
			return ((::System::Xml::XmlNodeType(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_CHECKTEXT_OFFSET))(this, A68ECB0769C8D4DC);
		}

		::System::Xml::BinXmlToken PeekToken()
		{
			return ((::System::Xml::BinXmlToken(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_PEEKTOKEN_OFFSET))(this);
		}

		::System::UInt32 GetUInt32(::System::Int32 AF78CCBDE604A425)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_GETUINT32_OFFSET))(this, AF78CCBDE604A425);
		}

		::System::Void GenerateTokenTypeMap()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_GENERATETOKENTYPEMAP_OFFSET))(this);
		}

		::System::Void CheckValueTokenBounds()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_CHECKVALUETOKENBOUNDS_OFFSET))(this);
		}

		::System::Int64 GetInt64(::System::Int32 AF78CCBDE604A425)
		{
			return ((::System::Int64(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_GETINT64_OFFSET))(this, AF78CCBDE604A425);
		}

		::System::Boolean MoveToFirstAttribute()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_MOVETOFIRSTATTRIBUTE_OFFSET))(this);
		}

		::System::Int32 ParseMB64()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_PARSEMB64_OFFSET))(this);
		}

		::System::Boolean MoveToAttribute_1(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_MOVETOATTRIBUTE_1_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void ImplReadNest()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_IMPLREADNEST_OFFSET))(this);
		}

		::System::Void AddName()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_ADDNAME_OFFSET))(this);
		}

		::System::Void UpdateFromTextReader_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_UPDATEFROMTEXTREADER_1_OFFSET))(this);
		}

		::System::String* GetAttributeText(::System::Int32 A9C7618D29BF4DC0)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_GETATTRIBUTETEXT_OFFSET))(this, A9C7618D29BF4DC0);
		}

		::System::Double GetDouble(::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::Double(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_GETDOUBLE_OFFSET))(this, A9B543FB0CE9D405);
		}

		::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* System_Xml_IXmlNamespaceResolver_GetNamespacesInScope(::System::Xml::XmlNamespaceScope FD659D32BFBF0722)
		{
			return ((::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*(*)(::PVOID, ::System::Xml::XmlNamespaceScope))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_SYSTEM_XML_IXMLNAMESPACERESOLVER_GETNAMESPACESINSCOPE_OFFSET))(this, FD659D32BFBF0722);
		}

		::System::Byte ReadByte()
		{
			return ((::System::Byte(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_READBYTE_OFFSET))(this);
		}

		::System::Void VerifyVersion(::System::Int32 F686A6E2B4C51095, ::System::Xml::BinXmlToken A4C19CAA06F8B520)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Xml::BinXmlToken))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_VERIFYVERSION_OFFSET))(this, F686A6E2B4C51095, A4C19CAA06F8B520);
		}

		::System::Boolean ReadInit(::System::Boolean AC072216D3A01B7D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_READINIT_OFFSET))(this, AC072216D3A01B7D);
		}

		::System::Xml::XmlNodeType ScanOverAnyValue(::System::Xml::BinXmlToken A4C19CAA06F8B520, ::System::Boolean A68ECB0769C8D4DC, ::System::Boolean FC7448900361F13D)
		{
			return ((::System::Xml::XmlNodeType(*)(::PVOID, ::System::Xml::BinXmlToken, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_SCANOVERANYVALUE_OFFSET))(this, A4C19CAA06F8B520, A68ECB0769C8D4DC, FC7448900361F13D);
		}

		::System::Void PopNamespaces(::System::Xml::XmlSqlBinaryReader_NamespaceDecl* F4E27838B252765A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlSqlBinaryReader_NamespaceDecl*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_POPNAMESPACES_OFFSET))(this, F4E27838B252765A);
		}

		::System::Int32 get_AttributeCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_GET_ATTRIBUTECOUNT_OFFSET))(this);
		}

		::System::Void PositionOnAttribute(::System::Int32 A9C7618D29BF4DC0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_POSITIONONATTRIBUTE_OFFSET))(this, A9C7618D29BF4DC0);
		}

		::System::Void ImplReadPI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_IMPLREADPI_OFFSET))(this);
		}

		::System::String* get_Value()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_GET_VALUE_OFFSET))(this);
		}

		::System::Void ImplReadData(::System::Xml::BinXmlToken F64A39F66BAC457F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::BinXmlToken))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_IMPLREADDATA_OFFSET))(this, F64A39F66BAC457F);
		}

		::System::Int32 XsdKatmaiTimeScaleToValueLength(::System::Byte BE6B880A8A179B1B)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Byte))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_XSDKATMAITIMESCALETOVALUELENGTH_OFFSET))(this, BE6B880A8A179B1B);
		}

		::System::Xml::BinXmlToken NextToken()
		{
			return ((::System::Xml::BinXmlToken(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_NEXTTOKEN_OFFSET))(this);
		}

		::System::Boolean get_EOF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_GET_EOF_OFFSET))(this);
		}

		::System::Void AddQName()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLSQLBINARYREADER_ADDQNAME_OFFSET))(this);
		}
	};
}
