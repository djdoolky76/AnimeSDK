#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/ReadState.h"
#include "unitysdk/System/Xml/XmlNodeType.h"
#include "unitysdk/System/Xml/XmlReader.h"
#include "unitysdk/System/Xml/XmlSpace.h"
#include "unitysdk/System/Xml/XsdCachingReader_CachingReaderState.h"

namespace System { class String; }
namespace System::Xml { class CachingEventHandler; }
namespace System::Xml { class IXmlLineInfo; }
namespace System::Xml { class ValidatingReaderNodeData; }
namespace System::Xml { class XmlNameTable; }
namespace System::Xml { class XmlReaderSettings; }

#define SYSTEM_XML_XSDCACHINGREADER_ADDATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x148B9D30)
#define SYSTEM_XML_XSDCACHINGREADER_ADDCONTENT_OFFSET UNITYSDK_OFFSET(0x148B9640)
#define SYSTEM_XML_XSDCACHINGREADER_CLEARATTRIBUTESINFO_OFFSET UNITYSDK_OFFSET(0x148B92F0)
#define SYSTEM_XML_XSDCACHINGREADER_CLOSE_OFFSET UNITYSDK_OFFSET(0x148BAB80)
#define SYSTEM_XML_XSDCACHINGREADER_CREATEDUMMYTEXTNODE_OFFSET UNITYSDK_OFFSET(0x148B9140)
#define SYSTEM_XML_XSDCACHINGREADER_GETATTRIBUTEINDEXWITHOUTPREFIX_OFFSET UNITYSDK_OFFSET(0x148B9990)
#define SYSTEM_XML_XSDCACHINGREADER_GETATTRIBUTEINDEXWITHPREFIX_OFFSET UNITYSDK_OFFSET(0x148B9A40)
#define SYSTEM_XML_XSDCACHINGREADER_GETATTRIBUTE_1_OFFSET UNITYSDK_OFFSET(0x148B9BC0)
#define SYSTEM_XML_XSDCACHINGREADER_GETATTRIBUTE_2_OFFSET UNITYSDK_OFFSET(0x148BA8A0)
#define SYSTEM_XML_XSDCACHINGREADER_GETATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x148B9890)
#define SYSTEM_XML_XSDCACHINGREADER_GETCOREREADER_OFFSET UNITYSDK_OFFSET(0x148B9FE0)
#define SYSTEM_XML_XSDCACHINGREADER_GETLINEINFO_OFFSET UNITYSDK_OFFSET(0x148B92B0)
#define SYSTEM_XML_XSDCACHINGREADER_GET_ATTRIBUTECOUNT_OFFSET UNITYSDK_OFFSET(0x148BAB70)
#define SYSTEM_XML_XSDCACHINGREADER_GET_BASEURI_OFFSET UNITYSDK_OFFSET(0x148B9CC0)
#define SYSTEM_XML_XSDCACHINGREADER_GET_DEPTH_OFFSET UNITYSDK_OFFSET(0x148B9CF0)
#define SYSTEM_XML_XSDCACHINGREADER_GET_EOF_OFFSET UNITYSDK_OFFSET(0x148BA110)
#define SYSTEM_XML_XSDCACHINGREADER_GET_ISDEFAULT_OFFSET UNITYSDK_OFFSET(0x148BA390)
#define SYSTEM_XML_XSDCACHINGREADER_GET_ISEMPTYELEMENT_OFFSET UNITYSDK_OFFSET(0x148BA480)
#define SYSTEM_XML_XSDCACHINGREADER_GET_LOCALNAME_OFFSET UNITYSDK_OFFSET(0x148B9D10)
#define SYSTEM_XML_XSDCACHINGREADER_GET_NAMESPACEURI_OFFSET UNITYSDK_OFFSET(0x148BAB50)
#define SYSTEM_XML_XSDCACHINGREADER_GET_NAMETABLE_OFFSET UNITYSDK_OFFSET(0x148BA980)
#define SYSTEM_XML_XSDCACHINGREADER_GET_NAME_OFFSET UNITYSDK_OFFSET(0x148BAAD0)
#define SYSTEM_XML_XSDCACHINGREADER_GET_NODETYPE_OFFSET UNITYSDK_OFFSET(0x148B9CA0)
#define SYSTEM_XML_XSDCACHINGREADER_GET_PREFIX_OFFSET UNITYSDK_OFFSET(0x148B9F70)
#define SYSTEM_XML_XSDCACHINGREADER_GET_QUOTECHAR_OFFSET UNITYSDK_OFFSET(0x148BA3A0)
#define SYSTEM_XML_XSDCACHINGREADER_GET_READSTATE_OFFSET UNITYSDK_OFFSET(0x148B9B90)
#define SYSTEM_XML_XSDCACHINGREADER_GET_SETTINGS_OFFSET UNITYSDK_OFFSET(0x148BA360)
#define SYSTEM_XML_XSDCACHINGREADER_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x148BA300)
#define SYSTEM_XML_XSDCACHINGREADER_GET_XMLLANG_OFFSET UNITYSDK_OFFSET(0x148BA0B0)
#define SYSTEM_XML_XSDCACHINGREADER_GET_XMLSPACE_OFFSET UNITYSDK_OFFSET(0x148BABC0)
#define SYSTEM_XML_XSDCACHINGREADER_INIT_OFFSET UNITYSDK_OFFSET(0x148BA160)
#define SYSTEM_XML_XSDCACHINGREADER_LOOKUPNAMESPACE_OFFSET UNITYSDK_OFFSET(0x148B92C0)
#define SYSTEM_XML_XSDCACHINGREADER_MOVETOATTRIBUTE_1_OFFSET UNITYSDK_OFFSET(0x148BA7B0)
#define SYSTEM_XML_XSDCACHINGREADER_MOVETOATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x148B9230)
#define SYSTEM_XML_XSDCACHINGREADER_MOVETOELEMENT_OFFSET UNITYSDK_OFFSET(0x148B9C50)
#define SYSTEM_XML_XSDCACHINGREADER_MOVETOFIRSTATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x148B9F90)
#define SYSTEM_XML_XSDCACHINGREADER_MOVETONEXTATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x148B9FF0)
#define SYSTEM_XML_XSDCACHINGREADER_READATTRIBUTEVALUE_OFFSET UNITYSDK_OFFSET(0x148B90F0)
#define SYSTEM_XML_XSDCACHINGREADER_READORIGINALCONTENTASSTRING_OFFSET UNITYSDK_OFFSET(0x148BA340)
#define SYSTEM_XML_XSDCACHINGREADER_READ_OFFSET UNITYSDK_OFFSET(0x148B9300)
#define SYSTEM_XML_XSDCACHINGREADER_RECORDATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x148BA490)
#define SYSTEM_XML_XSDCACHINGREADER_RECORDENDELEMENTNODE_OFFSET UNITYSDK_OFFSET(0x148BABF0)
#define SYSTEM_XML_XSDCACHINGREADER_RECORDTEXTNODE_OFFSET UNITYSDK_OFFSET(0x148BA060)
#define SYSTEM_XML_XSDCACHINGREADER_RESET_OFFSET UNITYSDK_OFFSET(0x148BA150)
#define SYSTEM_XML_XSDCACHINGREADER_RESOLVEENTITY_OFFSET UNITYSDK_OFFSET(0x148B9B60)
#define SYSTEM_XML_XSDCACHINGREADER_SETTOREPLAYMODE_OFFSET UNITYSDK_OFFSET(0x148BA0E0)
#define SYSTEM_XML_XSDCACHINGREADER_SKIP_OFFSET UNITYSDK_OFFSET(0x148BA990)
#define SYSTEM_XML_XSDCACHINGREADER_SWITCHTEXTNODEANDENDELEMENT_OFFSET UNITYSDK_OFFSET(0x148BA650)
#define SYSTEM_XML_XSDCACHINGREADER_SYSTEM_XML_IXMLLINEINFO_GET_LINENUMBER_OFFSET UNITYSDK_OFFSET(0x148BA790)
#define SYSTEM_XML_XSDCACHINGREADER_SYSTEM_XML_IXMLLINEINFO_GET_LINEPOSITION_OFFSET UNITYSDK_OFFSET(0x148BA040)
#define SYSTEM_XML_XSDCACHINGREADER_SYSTEM_XML_IXMLLINEINFO_HASLINEINFO_OFFSET UNITYSDK_OFFSET(0x148B9220)
#define SYSTEM_XML_XSDCACHINGREADER__CTOR_OFFSET UNITYSDK_OFFSET(0x148BA3D0)

namespace System::Xml
{
	inline static constexpr unsigned int XsdCachingReader_TypeDefinitionIndex = 50928;

	class XsdCachingReader : public ::System::Xml::XmlReader
	{
	public:
		::System::Xml::CachingEventHandler* cacheHandler; // 0x10
		::System::Xml::ValidatingReaderNodeData* textNode; // 0x18
		::System::Xml::XmlReader* coreReader; // 0x20
		::Il2CppArray<::System::Xml::ValidatingReaderNodeData*>* attributeEvents; // 0x28
		::System::Xml::ValidatingReaderNodeData* cachedNode; // 0x30
		::System::Xml::XmlNameTable* coreReaderNameTable; // 0x38
		::Il2CppArray<::System::Xml::ValidatingReaderNodeData*>* contentEvents; // 0x40
		::System::Xml::IXmlLineInfo* lineInfo; // 0x48
		::System::Int32 contentIndex; // 0x50
		::System::Xml::XsdCachingReader_CachingReaderState cacheState; // 0x54
		::System::Int32 attributeCount; // 0x58
		::System::Int32 currentAttrIndex; // 0x5C
		::System::Boolean readAhead; // 0x60
		::System::Boolean returnOriginalStringValues; // 0x61
		::System::Byte _padding0[0x2];
		::System::Int32 currentContentIndex; // 0x64

		::System::Void _ctor(::System::Xml::XmlReader* E7463CBF5EA2F720, ::System::Xml::IXmlLineInfo* A764593CD56DED14, ::System::Xml::CachingEventHandler* B991450525CC9B3E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlReader*, ::System::Xml::IXmlLineInfo*, ::System::Xml::CachingEventHandler*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDCACHINGREADER__CTOR_OFFSET))(this, E7463CBF5EA2F720, A764593CD56DED14, B991450525CC9B3E);
		}

		::System::Boolean ReadAttributeValue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDCACHINGREADER_READATTRIBUTEVALUE_OFFSET))(this);
		}

		::System::Boolean System_Xml_IXmlLineInfo_HasLineInfo()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDCACHINGREADER_SYSTEM_XML_IXMLLINEINFO_HASLINEINFO_OFFSET))(this);
		}

		::System::Void MoveToAttribute(::System::Int32 A9C7618D29BF4DC0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDCACHINGREADER_MOVETOATTRIBUTE_OFFSET))(this, A9C7618D29BF4DC0);
		}

		::System::Xml::IXmlLineInfo* GetLineInfo()
		{
			return ((::System::Xml::IXmlLineInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDCACHINGREADER_GETLINEINFO_OFFSET))(this);
		}

		::System::String* LookupNamespace(::System::String* EBD30E67C619EA94)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDCACHINGREADER_LOOKUPNAMESPACE_OFFSET))(this, EBD30E67C619EA94);
		}

		::System::Void ClearAttributesInfo()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDCACHINGREADER_CLEARATTRIBUTESINFO_OFFSET))(this);
		}

		::System::Boolean Read()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDCACHINGREADER_READ_OFFSET))(this);
		}

		::System::String* GetAttribute(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDCACHINGREADER_GETATTRIBUTE_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void ResolveEntity()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDCACHINGREADER_RESOLVEENTITY_OFFSET))(this);
		}

		::System::Xml::ReadState get_ReadState()
		{
			return ((::System::Xml::ReadState(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDCACHINGREADER_GET_READSTATE_OFFSET))(this);
		}

		::System::String* GetAttribute_1(::System::Int32 A9C7618D29BF4DC0)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDCACHINGREADER_GETATTRIBUTE_1_OFFSET))(this, A9C7618D29BF4DC0);
		}

		::System::Boolean MoveToElement()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDCACHINGREADER_MOVETOELEMENT_OFFSET))(this);
		}

		::System::Xml::XmlNodeType get_NodeType()
		{
			return ((::System::Xml::XmlNodeType(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDCACHINGREADER_GET_NODETYPE_OFFSET))(this);
		}

		::System::String* get_BaseURI()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDCACHINGREADER_GET_BASEURI_OFFSET))(this);
		}

		::System::Int32 GetAttributeIndexWithoutPrefix(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDCACHINGREADER_GETATTRIBUTEINDEXWITHOUTPREFIX_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Int32 get_Depth()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDCACHINGREADER_GET_DEPTH_OFFSET))(this);
		}

		::System::String* get_LocalName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDCACHINGREADER_GET_LOCALNAME_OFFSET))(this);
		}

		::System::Xml::ValidatingReaderNodeData* AddContent(::System::Xml::XmlNodeType B2C1CB067C3F034C)
		{
			return ((::System::Xml::ValidatingReaderNodeData*(*)(::PVOID, ::System::Xml::XmlNodeType))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDCACHINGREADER_ADDCONTENT_OFFSET))(this, B2C1CB067C3F034C);
		}

		::System::Xml::ValidatingReaderNodeData* AddAttribute(::System::Int32 A403789FACC949BD)
		{
			return ((::System::Xml::ValidatingReaderNodeData*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDCACHINGREADER_ADDATTRIBUTE_OFFSET))(this, A403789FACC949BD);
		}

		::System::String* get_Prefix()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDCACHINGREADER_GET_PREFIX_OFFSET))(this);
		}

		::System::Boolean MoveToFirstAttribute()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDCACHINGREADER_MOVETOFIRSTATTRIBUTE_OFFSET))(this);
		}

		::System::Xml::XmlReader* GetCoreReader()
		{
			return ((::System::Xml::XmlReader*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDCACHINGREADER_GETCOREREADER_OFFSET))(this);
		}

		::System::Boolean MoveToNextAttribute()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDCACHINGREADER_MOVETONEXTATTRIBUTE_OFFSET))(this);
		}

		::System::Int32 System_Xml_IXmlLineInfo_get_LinePosition()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDCACHINGREADER_SYSTEM_XML_IXMLLINEINFO_GET_LINEPOSITION_OFFSET))(this);
		}

		::System::Xml::ValidatingReaderNodeData* RecordTextNode(::System::String* FE161188F1DDFA79, ::System::String* A398A9025831C375, ::System::Int32 E3BFEC822C6B4AC6, ::System::Int32 B3A7001AB326BB84, ::System::Int32 B41855CD32862DB3)
		{
			return ((::System::Xml::ValidatingReaderNodeData*(*)(::PVOID, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDCACHINGREADER_RECORDTEXTNODE_OFFSET))(this, FE161188F1DDFA79, A398A9025831C375, E3BFEC822C6B4AC6, B3A7001AB326BB84, B41855CD32862DB3);
		}

		::System::Xml::ValidatingReaderNodeData* CreateDummyTextNode(::System::String* A55B8E7B91C8D909, ::System::Int32 E3BFEC822C6B4AC6)
		{
			return ((::System::Xml::ValidatingReaderNodeData*(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDCACHINGREADER_CREATEDUMMYTEXTNODE_OFFSET))(this, A55B8E7B91C8D909, E3BFEC822C6B4AC6);
		}

		::System::Int32 GetAttributeIndexWithPrefix(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDCACHINGREADER_GETATTRIBUTEINDEXWITHPREFIX_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::String* get_XmlLang()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDCACHINGREADER_GET_XMLLANG_OFFSET))(this);
		}

		::System::Void SetToReplayMode()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDCACHINGREADER_SETTOREPLAYMODE_OFFSET))(this);
		}

		::System::Boolean get_EOF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDCACHINGREADER_GET_EOF_OFFSET))(this);
		}

		::System::Void Reset(::System::Xml::XmlReader* E7463CBF5EA2F720)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlReader*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDCACHINGREADER_RESET_OFFSET))(this, E7463CBF5EA2F720);
		}

		::System::String* get_Value()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDCACHINGREADER_GET_VALUE_OFFSET))(this);
		}

		::System::String* ReadOriginalContentAsString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDCACHINGREADER_READORIGINALCONTENTASSTRING_OFFSET))(this);
		}

		::System::Xml::XmlReaderSettings* get_Settings()
		{
			return ((::System::Xml::XmlReaderSettings*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDCACHINGREADER_GET_SETTINGS_OFFSET))(this);
		}

		::System::Boolean get_IsDefault()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDCACHINGREADER_GET_ISDEFAULT_OFFSET))(this);
		}

		::System::Char get_QuoteChar()
		{
			return ((::System::Char(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDCACHINGREADER_GET_QUOTECHAR_OFFSET))(this);
		}

		::System::Boolean get_IsEmptyElement()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDCACHINGREADER_GET_ISEMPTYELEMENT_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDCACHINGREADER_INIT_OFFSET))(this);
		}

		::System::Void SwitchTextNodeAndEndElement(::System::String* FE161188F1DDFA79, ::System::String* A398A9025831C375)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDCACHINGREADER_SWITCHTEXTNODEANDENDELEMENT_OFFSET))(this, FE161188F1DDFA79, A398A9025831C375);
		}

		::System::Int32 System_Xml_IXmlLineInfo_get_LineNumber()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDCACHINGREADER_SYSTEM_XML_IXMLLINEINFO_GET_LINENUMBER_OFFSET))(this);
		}

		::System::Boolean MoveToAttribute_1(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDCACHINGREADER_MOVETOATTRIBUTE_1_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::String* GetAttribute_2(::System::String* E72BDBB74FF9E4A2, ::System::String* F972584504BC2085)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDCACHINGREADER_GETATTRIBUTE_2_OFFSET))(this, E72BDBB74FF9E4A2, F972584504BC2085);
		}

		::System::Xml::XmlNameTable* get_NameTable()
		{
			return ((::System::Xml::XmlNameTable*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDCACHINGREADER_GET_NAMETABLE_OFFSET))(this);
		}

		::System::Void Skip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDCACHINGREADER_SKIP_OFFSET))(this);
		}

		::System::Void RecordAttributes()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDCACHINGREADER_RECORDATTRIBUTES_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDCACHINGREADER_GET_NAME_OFFSET))(this);
		}

		::System::String* get_NamespaceURI()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDCACHINGREADER_GET_NAMESPACEURI_OFFSET))(this);
		}

		::System::Int32 get_AttributeCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDCACHINGREADER_GET_ATTRIBUTECOUNT_OFFSET))(this);
		}

		::System::Void Close()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDCACHINGREADER_CLOSE_OFFSET))(this);
		}

		::System::Xml::XmlSpace get_XmlSpace()
		{
			return ((::System::Xml::XmlSpace(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDCACHINGREADER_GET_XMLSPACE_OFFSET))(this);
		}

		::System::Void RecordEndElementNode()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDCACHINGREADER_RECORDENDELEMENTNODE_OFFSET))(this);
		}
	};
}
