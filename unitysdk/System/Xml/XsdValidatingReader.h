#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Schema/XmlSchemaValidity.h"
#include "unitysdk/System/Xml/ReadState.h"
#include "unitysdk/System/Xml/XmlCharType.h"
#include "unitysdk/System/Xml/XmlNamespaceScope.h"
#include "unitysdk/System/Xml/XmlNodeType.h"
#include "unitysdk/System/Xml/XmlReader.h"
#include "unitysdk/System/Xml/XmlSpace.h"
#include "unitysdk/System/Xml/XsdValidatingReader_ValidatingReaderState.h"

namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections { class ArrayList; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }
namespace System::Xml { class AttributePSVIInfo; }
namespace System::Xml { class IXmlLineInfo; }
namespace System::Xml { class IXmlNamespaceResolver; }
namespace System::Xml { class ReadContentAsBinaryHelper; }
namespace System::Xml { class ValidatingReaderNodeData; }
namespace System::Xml { class XmlNameTable; }
namespace System::Xml { class XmlNamespaceManager; }
namespace System::Xml { class XmlReaderSettings; }
namespace System::Xml { class XmlResolver; }
namespace System::Xml { class XsdCachingReader; }
namespace System::Xml::Schema { class IXmlSchemaInfo; }
namespace System::Xml::Schema { class Parser; }
namespace System::Xml::Schema { class ValidationEventHandler; }
namespace System::Xml::Schema { class XmlSchemaAttribute; }
namespace System::Xml::Schema { class XmlSchemaElement; }
namespace System::Xml::Schema { class XmlSchemaInfo; }
namespace System::Xml::Schema { class XmlSchemaObject; }
namespace System::Xml::Schema { class XmlSchemaSimpleType; }
namespace System::Xml::Schema { class XmlSchemaType; }
namespace System::Xml::Schema { class XmlSchemaValidator; }
namespace System::Xml::Schema { class XmlValueGetter; }

#define SYSTEM_XML_XSDVALIDATINGREADER_ADDATTRIBUTEPSVI_OFFSET UNITYSDK_OFFSET(0x1480E3B0)
#define SYSTEM_XML_XSDVALIDATINGREADER_CACHINGCALLBACK_OFFSET UNITYSDK_OFFSET(0x14810710)
#define SYSTEM_XML_XSDVALIDATINGREADER_CLEARATTRIBUTESINFO_OFFSET UNITYSDK_OFFSET(0x1480CE40)
#define SYSTEM_XML_XSDVALIDATINGREADER_CLOSE_OFFSET UNITYSDK_OFFSET(0x148101A0)
#define SYSTEM_XML_XSDVALIDATINGREADER_CREATEDUMMYTEXTNODE_OFFSET UNITYSDK_OFFSET(0x14810620)
#define SYSTEM_XML_XSDVALIDATINGREADER_GETATTRIBUTEPSVI_1_OFFSET UNITYSDK_OFFSET(0x148100B0)
#define SYSTEM_XML_XSDVALIDATINGREADER_GETATTRIBUTEPSVI_OFFSET UNITYSDK_OFFSET(0x1480FEA0)
#define SYSTEM_XML_XSDVALIDATINGREADER_GETATTRIBUTE_1_OFFSET UNITYSDK_OFFSET(0x1480E120)
#define SYSTEM_XML_XSDVALIDATINGREADER_GETATTRIBUTE_2_OFFSET UNITYSDK_OFFSET(0x1480FD70)
#define SYSTEM_XML_XSDVALIDATINGREADER_GETATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1480D090)
#define SYSTEM_XML_XSDVALIDATINGREADER_GETCACHINGREADER_OFFSET UNITYSDK_OFFSET(0x1480D720)
#define SYSTEM_XML_XSDVALIDATINGREADER_GETDEFAULTATTRIBUTE_1_OFFSET UNITYSDK_OFFSET(0x1480E200)
#define SYSTEM_XML_XSDVALIDATINGREADER_GETDEFAULTATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1480D160)
#define SYSTEM_XML_XSDVALIDATINGREADER_GETISDEFAULT_OFFSET UNITYSDK_OFFSET(0x1480D2F0)
#define SYSTEM_XML_XSDVALIDATINGREADER_GETMEMBERTYPE_OFFSET UNITYSDK_OFFSET(0x148111C0)
#define SYSTEM_XML_XSDVALIDATINGREADER_GETORIGINALATOMICVALUESTRINGOFELEMENT_OFFSET UNITYSDK_OFFSET(0x1480DB60)
#define SYSTEM_XML_XSDVALIDATINGREADER_GETSTRINGVALUE_OFFSET UNITYSDK_OFFSET(0x1480FB30)
#define SYSTEM_XML_XSDVALIDATINGREADER_GET_ATTRIBUTECOUNT_OFFSET UNITYSDK_OFFSET(0x14810120)
#define SYSTEM_XML_XSDVALIDATINGREADER_GET_ATTRIBUTESCHEMAINFO_OFFSET UNITYSDK_OFFSET(0x1480CFD0)
#define SYSTEM_XML_XSDVALIDATINGREADER_GET_ATTRIBUTEXMLTYPE_OFFSET UNITYSDK_OFFSET(0x14810070)
#define SYSTEM_XML_XSDVALIDATINGREADER_GET_BASEURI_OFFSET UNITYSDK_OFFSET(0x1480CEF0)
#define SYSTEM_XML_XSDVALIDATINGREADER_GET_DEPTH_OFFSET UNITYSDK_OFFSET(0x14811670)
#define SYSTEM_XML_XSDVALIDATINGREADER_GET_ELEMENTXMLTYPE_OFFSET UNITYSDK_OFFSET(0x1480E0F0)
#define SYSTEM_XML_XSDVALIDATINGREADER_GET_EOF_OFFSET UNITYSDK_OFFSET(0x1480CE90)
#define SYSTEM_XML_XSDVALIDATINGREADER_GET_ISDEFAULT_OFFSET UNITYSDK_OFFSET(0x1480DF20)
#define SYSTEM_XML_XSDVALIDATINGREADER_GET_ISEMPTYELEMENT_OFFSET UNITYSDK_OFFSET(0x1480E5C0)
#define SYSTEM_XML_XSDVALIDATINGREADER_GET_LINENUMBER_OFFSET UNITYSDK_OFFSET(0x14811520)
#define SYSTEM_XML_XSDVALIDATINGREADER_GET_LINEPOSITION_OFFSET UNITYSDK_OFFSET(0x1480FC70)
#define SYSTEM_XML_XSDVALIDATINGREADER_GET_LOCALNAME_OFFSET UNITYSDK_OFFSET(0x1480F280)
#define SYSTEM_XML_XSDVALIDATINGREADER_GET_NAMESPACEURI_OFFSET UNITYSDK_OFFSET(0x1480FD20)
#define SYSTEM_XML_XSDVALIDATINGREADER_GET_NAMETABLE_OFFSET UNITYSDK_OFFSET(0x1480E370)
#define SYSTEM_XML_XSDVALIDATINGREADER_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1480FB60)
#define SYSTEM_XML_XSDVALIDATINGREADER_GET_NODETYPE_OFFSET UNITYSDK_OFFSET(0x1480CFF0)
#define SYSTEM_XML_XSDVALIDATINGREADER_GET_PREFIX_OFFSET UNITYSDK_OFFSET(0x14810430)
#define SYSTEM_XML_XSDVALIDATINGREADER_GET_QUOTECHAR_OFFSET UNITYSDK_OFFSET(0x1480E380)
#define SYSTEM_XML_XSDVALIDATINGREADER_GET_READSTATE_OFFSET UNITYSDK_OFFSET(0x14811A10)
#define SYSTEM_XML_XSDVALIDATINGREADER_GET_SCHEMAINFO_OFFSET UNITYSDK_OFFSET(0x1480F950)
#define SYSTEM_XML_XSDVALIDATINGREADER_GET_SETTINGS_OFFSET UNITYSDK_OFFSET(0x14811390)
#define SYSTEM_XML_XSDVALIDATINGREADER_GET_VALUETYPE_OFFSET UNITYSDK_OFFSET(0x14810BD0)
#define SYSTEM_XML_XSDVALIDATINGREADER_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x1480DED0)
#define SYSTEM_XML_XSDVALIDATINGREADER_GET_XMLLANG_OFFSET UNITYSDK_OFFSET(0x1480DEA0)
#define SYSTEM_XML_XSDVALIDATINGREADER_GET_XMLSPACE_OFFSET UNITYSDK_OFFSET(0x14810D60)
#define SYSTEM_XML_XSDVALIDATINGREADER_HASLINEINFO_OFFSET UNITYSDK_OFFSET(0x14811380)
#define SYSTEM_XML_XSDVALIDATINGREADER_INIT_OFFSET UNITYSDK_OFFSET(0x1480EF10)
#define SYSTEM_XML_XSDVALIDATINGREADER_INTERNALREADCONTENTASOBJECT_1_OFFSET UNITYSDK_OFFSET(0x148109A0)
#define SYSTEM_XML_XSDVALIDATINGREADER_INTERNALREADCONTENTASOBJECT_2_OFFSET UNITYSDK_OFFSET(0x14810760)
#define SYSTEM_XML_XSDVALIDATINGREADER_INTERNALREADCONTENTASOBJECT_OFFSET UNITYSDK_OFFSET(0x14810740)
#define SYSTEM_XML_XSDVALIDATINGREADER_ISXSDROOT_OFFSET UNITYSDK_OFFSET(0x14810F90)
#define SYSTEM_XML_XSDVALIDATINGREADER_LOOKUPNAMESPACE_OFFSET UNITYSDK_OFFSET(0x14810380)
#define SYSTEM_XML_XSDVALIDATINGREADER_MOVETOATTRIBUTE_1_OFFSET UNITYSDK_OFFSET(0x14811010)
#define SYSTEM_XML_XSDVALIDATINGREADER_MOVETOATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1480FDD0)
#define SYSTEM_XML_XSDVALIDATINGREADER_MOVETOELEMENT_OFFSET UNITYSDK_OFFSET(0x1480F220)
#define SYSTEM_XML_XSDVALIDATINGREADER_MOVETOFIRSTATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x148101E0)
#define SYSTEM_XML_XSDVALIDATINGREADER_MOVETONEXTATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1480DF60)
#define SYSTEM_XML_XSDVALIDATINGREADER_PROCESSELEMENTEVENT_OFFSET UNITYSDK_OFFSET(0x1480E5F0)
#define SYSTEM_XML_XSDVALIDATINGREADER_PROCESSENDELEMENTEVENT_OFFSET UNITYSDK_OFFSET(0x1480EC50)
#define SYSTEM_XML_XSDVALIDATINGREADER_PROCESSINLINESCHEMA_OFFSET UNITYSDK_OFFSET(0x1480CD10)
#define SYSTEM_XML_XSDVALIDATINGREADER_PROCESSREADEREVENT_OFFSET UNITYSDK_OFFSET(0x1480CB60)
#define SYSTEM_XML_XSDVALIDATINGREADER_READAHEADFORMEMBERTYPE_OFFSET UNITYSDK_OFFSET(0x1480D870)
#define SYSTEM_XML_XSDVALIDATINGREADER_READATTRIBUTEVALUE_OFFSET UNITYSDK_OFFSET(0x14810480)
#define SYSTEM_XML_XSDVALIDATINGREADER_READCONTENTASSTRING_OFFSET UNITYSDK_OFFSET(0x148116C0)
#define SYSTEM_XML_XSDVALIDATINGREADER_READTILLENDELEMENT_OFFSET UNITYSDK_OFFSET(0x1480DBE0)
#define SYSTEM_XML_XSDVALIDATINGREADER_READ_OFFSET UNITYSDK_OFFSET(0x1480C970)
#define SYSTEM_XML_XSDVALIDATINGREADER_RESOLVEENTITY_OFFSET UNITYSDK_OFFSET(0x1480CEC0)
#define SYSTEM_XML_XSDVALIDATINGREADER_RETURNBOXEDVALUE_OFFSET UNITYSDK_OFFSET(0x14810D90)
#define SYSTEM_XML_XSDVALIDATINGREADER_SETUPVALIDATOR_OFFSET UNITYSDK_OFFSET(0x1480F620)
#define SYSTEM_XML_XSDVALIDATINGREADER_SKIP_OFFSET UNITYSDK_OFFSET(0x1480F2D0)
#define SYSTEM_XML_XSDVALIDATINGREADER_SWITCHREADER_OFFSET UNITYSDK_OFFSET(0x1480D280)
#define SYSTEM_XML_XSDVALIDATINGREADER_SYSTEM_XML_IXMLNAMESPACERESOLVER_GETNAMESPACESINSCOPE_OFFSET UNITYSDK_OFFSET(0x14810C90)
#define SYSTEM_XML_XSDVALIDATINGREADER_SYSTEM_XML_IXMLNAMESPACERESOLVER_LOOKUPNAMESPACE_OFFSET UNITYSDK_OFFSET(0x1480FA60)
#define SYSTEM_XML_XSDVALIDATINGREADER_SYSTEM_XML_IXMLNAMESPACERESOLVER_LOOKUPPREFIX_OFFSET UNITYSDK_OFFSET(0x1480F960)
#define SYSTEM_XML_XSDVALIDATINGREADER_SYSTEM_XML_SCHEMA_IXMLSCHEMAINFO_GET_ISDEFAULT_OFFSET UNITYSDK_OFFSET(0x148112E0)
#define SYSTEM_XML_XSDVALIDATINGREADER_SYSTEM_XML_SCHEMA_IXMLSCHEMAINFO_GET_ISNIL_OFFSET UNITYSDK_OFFSET(0x1480F1D0)
#define SYSTEM_XML_XSDVALIDATINGREADER_SYSTEM_XML_SCHEMA_IXMLSCHEMAINFO_GET_MEMBERTYPE_OFFSET UNITYSDK_OFFSET(0x148115D0)
#define SYSTEM_XML_XSDVALIDATINGREADER_SYSTEM_XML_SCHEMA_IXMLSCHEMAINFO_GET_SCHEMAATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1480F180)
#define SYSTEM_XML_XSDVALIDATINGREADER_SYSTEM_XML_SCHEMA_IXMLSCHEMAINFO_GET_SCHEMAELEMENT_OFFSET UNITYSDK_OFFSET(0x14810FB0)
#define SYSTEM_XML_XSDVALIDATINGREADER_SYSTEM_XML_SCHEMA_IXMLSCHEMAINFO_GET_SCHEMATYPE_OFFSET UNITYSDK_OFFSET(0x14810130)
#define SYSTEM_XML_XSDVALIDATINGREADER_SYSTEM_XML_SCHEMA_IXMLSCHEMAINFO_GET_VALIDITY_OFFSET UNITYSDK_OFFSET(0x1480CF20)
#define SYSTEM_XML_XSDVALIDATINGREADER_VALIDATEATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x148109C0)
#define SYSTEM_XML_XSDVALIDATINGREADER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1480FA40)
#define SYSTEM_XML_XSDVALIDATINGREADER__CTOR_OFFSET UNITYSDK_OFFSET(0x1480F480)

namespace System::Xml
{
	inline static constexpr unsigned int XsdValidatingReader_TypeDefinitionIndex = 50726;

	class XsdValidatingReader : public ::System::Xml::XmlReader
	{
	public:
		static ::System::Type** StaticGet_TypeOfString()
		{
			return (::System::Type**)Il2CppClass::FromTypeDefinitionIndex(XsdValidatingReader_TypeDefinitionIndex)->GetStaticField(0x26498, 2);
		}
		::System::Xml::XmlResolver* xmlResolver; // 0x10
		::System::String* XsiNoNamespaceSchemaLocation; // 0x18
		::System::Object* atomicValue; // 0x20
		::System::Xml::XmlNameTable* coreReaderNameTable; // 0x28
		::System::Xml::XmlNamespaceManager* nsManager; // 0x30
		::System::Xml::XmlReader* coreReader; // 0x38
		::System::String* NsXs; // 0x40
		::System::String* NsXsi; // 0x48
		::System::String* XsiType; // 0x50
		::System::Xml::IXmlNamespaceResolver* thisNSResolver; // 0x58
		::System::Xml::XsdCachingReader* cachingReader; // 0x60
		::System::Xml::Schema::ValidationEventHandler* validationEvent; // 0x68
		::System::String* XsiSchemaLocation; // 0x70
		::System::Xml::XmlCharType xmlCharType; // 0x78
		::System::String* XsdSchema; // 0x80
		::System::String* NsXmlNs; // 0x88
		::System::Xml::IXmlLineInfo* lineInfo; // 0x90
		::System::Xml::AttributePSVIInfo* attributePSVI; // 0x98
		::System::Xml::Schema::XmlValueGetter* valueGetter; // 0xA0
		::System::String* originalAtomicValueString; // 0xA8
		::System::Collections::ArrayList* defaultAttributes; // 0xB0
		::System::Xml::ReadContentAsBinaryHelper* readBinaryHelper; // 0xB8
		::System::Xml::ValidatingReaderNodeData* textNode; // 0xC0
		::System::Xml::Schema::XmlSchemaInfo* xmlSchemaInfo; // 0xC8
		::System::Xml::Schema::Parser* inlineSchemaParser; // 0xD0
		::System::String* XsiNil; // 0xD8
		::System::Xml::IXmlNamespaceResolver* coreReaderNSResolver; // 0xE0
		::System::Xml::ValidatingReaderNodeData* cachedNode; // 0xE8
		::System::Xml::Schema::XmlSchemaValidator* validator; // 0xF0
		::Il2CppArray<::System::Xml::AttributePSVIInfo*>* attributePSVINodes; // 0xF8
		::System::Int32 coreReaderAttributeCount; // 0x100
		::System::Int32 attributeCount; // 0x104
		::System::Xml::XsdValidatingReader_ValidatingReaderState savedState; // 0x108
		::System::Boolean manageNamespaces; // 0x10C
		::System::Boolean processInlineSchema; // 0x10D
		::System::Boolean replayCache; // 0x10E
		::System::Byte _padding0[0x1];
		::System::Xml::XsdValidatingReader_ValidatingReaderState validationState; // 0x110
		::System::Int32 currentAttrIndex; // 0x114

		::System::Void _ctor(::System::Xml::XmlReader* E7463CBF5EA2F720, ::System::Xml::XmlResolver* FF531F5133CAA482, ::System::Xml::XmlReaderSettings* B12EC5BB43339BCF, ::System::Xml::Schema::XmlSchemaObject* B6AB916935540A00)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlReader*, ::System::Xml::XmlResolver*, ::System::Xml::XmlReaderSettings*, ::System::Xml::Schema::XmlSchemaObject*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER__CTOR_OFFSET))(this, E7463CBF5EA2F720, FF531F5133CAA482, B12EC5BB43339BCF, B6AB916935540A00);
		}

		::System::Void _ctor_1(::System::Xml::XmlReader* E7463CBF5EA2F720, ::System::Xml::XmlResolver* FF531F5133CAA482, ::System::Xml::XmlReaderSettings* B12EC5BB43339BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlReader*, ::System::Xml::XmlResolver*, ::System::Xml::XmlReaderSettings*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER__CTOR_1_OFFSET))(this, E7463CBF5EA2F720, FF531F5133CAA482, B12EC5BB43339BCF);
		}

		::System::Boolean Read()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_READ_OFFSET))(this);
		}

		::System::Boolean get_EOF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_GET_EOF_OFFSET))(this);
		}

		::System::Void ResolveEntity()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_RESOLVEENTITY_OFFSET))(this);
		}

		::System::String* get_BaseURI()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_GET_BASEURI_OFFSET))(this);
		}

		::System::Xml::Schema::XmlSchemaValidity System_Xml_Schema_IXmlSchemaInfo_get_Validity()
		{
			return ((::System::Xml::Schema::XmlSchemaValidity(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_SYSTEM_XML_SCHEMA_IXMLSCHEMAINFO_GET_VALIDITY_OFFSET))(this);
		}

		::System::Xml::XmlNodeType get_NodeType()
		{
			return ((::System::Xml::XmlNodeType(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_GET_NODETYPE_OFFSET))(this);
		}

		::System::String* GetAttribute(::System::String* E72BDBB74FF9E4A2, ::System::String* F972584504BC2085)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_GETATTRIBUTE_OFFSET))(this, E72BDBB74FF9E4A2, F972584504BC2085);
		}

		::System::Xml::ValidatingReaderNodeData* GetDefaultAttribute(::System::String* B93B6C92C53C9420, ::System::String* B7F66932B715F69C, ::System::Boolean F73202FBCC702AFF)
		{
			return ((::System::Xml::ValidatingReaderNodeData*(*)(::PVOID, ::System::String*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_GETDEFAULTATTRIBUTE_OFFSET))(this, B93B6C92C53C9420, B7F66932B715F69C, F73202FBCC702AFF);
		}

		::System::Void SwitchReader()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_SWITCHREADER_OFFSET))(this);
		}

		::System::Void GetIsDefault()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_GETISDEFAULT_OFFSET))(this);
		}

		::System::Object* ReadTillEndElement()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_READTILLENDELEMENT_OFFSET))(this);
		}

		::System::String* get_XmlLang()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_GET_XMLLANG_OFFSET))(this);
		}

		::System::String* get_Value()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_GET_VALUE_OFFSET))(this);
		}

		::System::Boolean get_IsDefault()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_GET_ISDEFAULT_OFFSET))(this);
		}

		::System::Boolean MoveToNextAttribute()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_MOVETONEXTATTRIBUTE_OFFSET))(this);
		}

		::System::Xml::Schema::XmlSchemaType* get_ElementXmlType()
		{
			return ((::System::Xml::Schema::XmlSchemaType*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_GET_ELEMENTXMLTYPE_OFFSET))(this);
		}

		::System::String* GetAttribute_1(::System::Int32 A9C7618D29BF4DC0)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_GETATTRIBUTE_1_OFFSET))(this, A9C7618D29BF4DC0);
		}

		::System::Xml::ValidatingReaderNodeData* GetDefaultAttribute_1(::System::String* E72BDBB74FF9E4A2, ::System::Boolean F73202FBCC702AFF)
		{
			return ((::System::Xml::ValidatingReaderNodeData*(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_GETDEFAULTATTRIBUTE_1_OFFSET))(this, E72BDBB74FF9E4A2, F73202FBCC702AFF);
		}

		::System::Xml::XmlNameTable* get_NameTable()
		{
			return ((::System::Xml::XmlNameTable*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_GET_NAMETABLE_OFFSET))(this);
		}

		::System::Char get_QuoteChar()
		{
			return ((::System::Char(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_GET_QUOTECHAR_OFFSET))(this);
		}

		::System::Xml::AttributePSVIInfo* AddAttributePSVI(::System::Int32 A403789FACC949BD)
		{
			return ((::System::Xml::AttributePSVIInfo*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_ADDATTRIBUTEPSVI_OFFSET))(this, A403789FACC949BD);
		}

		::System::Boolean get_IsEmptyElement()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_GET_ISEMPTYELEMENT_OFFSET))(this);
		}

		::System::Void ProcessReaderEvent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_PROCESSREADEREVENT_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_INIT_OFFSET))(this);
		}

		::System::Void ClearAttributesInfo()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_CLEARATTRIBUTESINFO_OFFSET))(this);
		}

		::System::Xml::Schema::XmlSchemaAttribute* System_Xml_Schema_IXmlSchemaInfo_get_SchemaAttribute()
		{
			return ((::System::Xml::Schema::XmlSchemaAttribute*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_SYSTEM_XML_SCHEMA_IXMLSCHEMAINFO_GET_SCHEMAATTRIBUTE_OFFSET))(this);
		}

		::System::Void ProcessInlineSchema()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_PROCESSINLINESCHEMA_OFFSET))(this);
		}

		::System::Xml::Schema::XmlSchemaInfo* get_AttributeSchemaInfo()
		{
			return ((::System::Xml::Schema::XmlSchemaInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_GET_ATTRIBUTESCHEMAINFO_OFFSET))(this);
		}

		::System::Boolean System_Xml_Schema_IXmlSchemaInfo_get_IsNil()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_SYSTEM_XML_SCHEMA_IXMLSCHEMAINFO_GET_ISNIL_OFFSET))(this);
		}

		::System::Boolean MoveToElement()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_MOVETOELEMENT_OFFSET))(this);
		}

		::System::String* get_LocalName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_GET_LOCALNAME_OFFSET))(this);
		}

		::System::Void ProcessEndElementEvent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_PROCESSENDELEMENTEVENT_OFFSET))(this);
		}

		::System::Void Skip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_SKIP_OFFSET))(this);
		}

		::System::Xml::Schema::IXmlSchemaInfo* get_SchemaInfo()
		{
			return ((::System::Xml::Schema::IXmlSchemaInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_GET_SCHEMAINFO_OFFSET))(this);
		}

		::System::String* GetOriginalAtomicValueStringOfElement()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_GETORIGINALATOMICVALUESTRINGOFELEMENT_OFFSET))(this);
		}

		::System::String* System_Xml_IXmlNamespaceResolver_LookupPrefix(::System::String* F2CF8622103FAEEF)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_SYSTEM_XML_IXMLNAMESPACERESOLVER_LOOKUPPREFIX_OFFSET))(this, F2CF8622103FAEEF);
		}

		::System::String* System_Xml_IXmlNamespaceResolver_LookupNamespace(::System::String* EBD30E67C619EA94)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_SYSTEM_XML_IXMLNAMESPACERESOLVER_LOOKUPNAMESPACE_OFFSET))(this, EBD30E67C619EA94);
		}

		::System::Object* GetStringValue()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_GETSTRINGVALUE_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_GET_NAME_OFFSET))(this);
		}

		::System::Int32 get_LinePosition()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_GET_LINEPOSITION_OFFSET))(this);
		}

		::System::String* get_NamespaceURI()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_GET_NAMESPACEURI_OFFSET))(this);
		}

		::System::Void ReadAheadForMemberType()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_READAHEADFORMEMBERTYPE_OFFSET))(this);
		}

		::System::String* GetAttribute_2(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_GETATTRIBUTE_2_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Boolean MoveToAttribute(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_MOVETOATTRIBUTE_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Xml::Schema::XmlSchemaType* get_AttributeXmlType()
		{
			return ((::System::Xml::Schema::XmlSchemaType*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_GET_ATTRIBUTEXMLTYPE_OFFSET))(this);
		}

		::System::Xml::AttributePSVIInfo* GetAttributePSVI(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Xml::AttributePSVIInfo*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_GETATTRIBUTEPSVI_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Int32 get_AttributeCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_GET_ATTRIBUTECOUNT_OFFSET))(this);
		}

		::System::Xml::Schema::XmlSchemaType* System_Xml_Schema_IXmlSchemaInfo_get_SchemaType()
		{
			return ((::System::Xml::Schema::XmlSchemaType*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_SYSTEM_XML_SCHEMA_IXMLSCHEMAINFO_GET_SCHEMATYPE_OFFSET))(this);
		}

		::System::Void Close()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_CLOSE_OFFSET))(this);
		}

		::System::Boolean MoveToFirstAttribute()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_MOVETOFIRSTATTRIBUTE_OFFSET))(this);
		}

		::System::Xml::XsdCachingReader* GetCachingReader()
		{
			return ((::System::Xml::XsdCachingReader*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_GETCACHINGREADER_OFFSET))(this);
		}

		::System::String* LookupNamespace(::System::String* EBD30E67C619EA94)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_LOOKUPNAMESPACE_OFFSET))(this, EBD30E67C619EA94);
		}

		::System::String* get_Prefix()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_GET_PREFIX_OFFSET))(this);
		}

		::System::Boolean ReadAttributeValue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_READATTRIBUTEVALUE_OFFSET))(this);
		}

		::System::Void CachingCallBack(::System::Xml::XsdCachingReader* BA3742A69FF26441)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XsdCachingReader*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_CACHINGCALLBACK_OFFSET))(this, BA3742A69FF26441);
		}

		::System::Object* InternalReadContentAsObject(::System::Boolean BF113564E5556DDD)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_INTERNALREADCONTENTASOBJECT_OFFSET))(this, BF113564E5556DDD);
		}

		::System::Object* InternalReadContentAsObject_1()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_INTERNALREADCONTENTASOBJECT_1_OFFSET))(this);
		}

		::System::Void ValidateAttributes()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_VALIDATEATTRIBUTES_OFFSET))(this);
		}

		::System::Type* get_ValueType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_GET_VALUETYPE_OFFSET))(this);
		}

		::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* System_Xml_IXmlNamespaceResolver_GetNamespacesInScope(::System::Xml::XmlNamespaceScope FD659D32BFBF0722)
		{
			return ((::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*(*)(::PVOID, ::System::Xml::XmlNamespaceScope))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_SYSTEM_XML_IXMLNAMESPACERESOLVER_GETNAMESPACESINSCOPE_OFFSET))(this, FD659D32BFBF0722);
		}

		::System::Xml::XmlSpace get_XmlSpace()
		{
			return ((::System::Xml::XmlSpace(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_GET_XMLSPACE_OFFSET))(this);
		}

		::System::Object* InternalReadContentAsObject_2(::System::Boolean BF113564E5556DDD, ::System::String*& A398A9025831C375)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Boolean, ::System::String*&))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_INTERNALREADCONTENTASOBJECT_2_OFFSET))(this, BF113564E5556DDD, A398A9025831C375);
		}

		::System::Xml::ValidatingReaderNodeData* CreateDummyTextNode(::System::String* A55B8E7B91C8D909, ::System::Int32 E3BFEC822C6B4AC6)
		{
			return ((::System::Xml::ValidatingReaderNodeData*(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_CREATEDUMMYTEXTNODE_OFFSET))(this, A55B8E7B91C8D909, E3BFEC822C6B4AC6);
		}

		::System::Xml::AttributePSVIInfo* GetAttributePSVI_1(::System::String* FBB7F30DDE54DC56, ::System::String* B7F66932B715F69C)
		{
			return ((::System::Xml::AttributePSVIInfo*(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_GETATTRIBUTEPSVI_1_OFFSET))(this, FBB7F30DDE54DC56, B7F66932B715F69C);
		}

		::System::Void ProcessElementEvent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_PROCESSELEMENTEVENT_OFFSET))(this);
		}

		::System::Void SetupValidator(::System::Xml::XmlReaderSettings* B12EC5BB43339BCF, ::System::Xml::XmlReader* E7463CBF5EA2F720, ::System::Xml::Schema::XmlSchemaObject* B6AB916935540A00)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlReaderSettings*, ::System::Xml::XmlReader*, ::System::Xml::Schema::XmlSchemaObject*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_SETUPVALIDATOR_OFFSET))(this, B12EC5BB43339BCF, E7463CBF5EA2F720, B6AB916935540A00);
		}

		::System::Xml::Schema::XmlSchemaElement* System_Xml_Schema_IXmlSchemaInfo_get_SchemaElement()
		{
			return ((::System::Xml::Schema::XmlSchemaElement*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_SYSTEM_XML_SCHEMA_IXMLSCHEMAINFO_GET_SCHEMAELEMENT_OFFSET))(this);
		}

		::System::Void MoveToAttribute_1(::System::Int32 A9C7618D29BF4DC0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_MOVETOATTRIBUTE_1_OFFSET))(this, A9C7618D29BF4DC0);
		}

		::System::Object* ReturnBoxedValue(::System::Object* B66D2F2499DA8699, ::System::Xml::Schema::XmlSchemaType* EE11EF42F4215C68, ::System::Boolean AC03C36B2E17003E)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*, ::System::Xml::Schema::XmlSchemaType*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_RETURNBOXEDVALUE_OFFSET))(this, B66D2F2499DA8699, EE11EF42F4215C68, AC03C36B2E17003E);
		}

		::System::Void GetMemberType()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_GETMEMBERTYPE_OFFSET))(this);
		}

		::System::Boolean System_Xml_Schema_IXmlSchemaInfo_get_IsDefault()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_SYSTEM_XML_SCHEMA_IXMLSCHEMAINFO_GET_ISDEFAULT_OFFSET))(this);
		}

		::System::Boolean HasLineInfo()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_HASLINEINFO_OFFSET))(this);
		}

		::System::Xml::XmlReaderSettings* get_Settings()
		{
			return ((::System::Xml::XmlReaderSettings*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_GET_SETTINGS_OFFSET))(this);
		}

		::System::Boolean IsXSDRoot(::System::String* FBB7F30DDE54DC56, ::System::String* B7F66932B715F69C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_ISXSDROOT_OFFSET))(this, FBB7F30DDE54DC56, B7F66932B715F69C);
		}

		::System::Int32 get_LineNumber()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_GET_LINENUMBER_OFFSET))(this);
		}

		::System::Xml::Schema::XmlSchemaSimpleType* System_Xml_Schema_IXmlSchemaInfo_get_MemberType()
		{
			return ((::System::Xml::Schema::XmlSchemaSimpleType*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_SYSTEM_XML_SCHEMA_IXMLSCHEMAINFO_GET_MEMBERTYPE_OFFSET))(this);
		}

		::System::Int32 get_Depth()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_GET_DEPTH_OFFSET))(this);
		}

		::System::String* ReadContentAsString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_READCONTENTASSTRING_OFFSET))(this);
		}

		::System::Xml::ReadState get_ReadState()
		{
			return ((::System::Xml::ReadState(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XSDVALIDATINGREADER_GET_READSTATE_OFFSET))(this);
		}
	};
}
