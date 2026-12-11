#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Newtonsoft/Json/JsonConverter.h"

namespace Newtonsoft::Json { class JsonReader; }
namespace Newtonsoft::Json { class JsonSerializer; }
namespace Newtonsoft::Json { class JsonWriter; }
namespace Newtonsoft::Json::Converters { class IXmlDocument; }
namespace Newtonsoft::Json::Converters { class IXmlElement; }
namespace Newtonsoft::Json::Converters { class IXmlNode; }
namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Xml { class XmlNamespaceManager; }

#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_ADDATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x143E97F0)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_ADDJSONARRAYATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x143E12F0)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_ALLSAMENAME_OFFSET UNITYSDK_OFFSET(0x143E7720)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_CANCONVERT_OFFSET UNITYSDK_OFFSET(0x143EA710)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_CONVERTTOKENTOXMLVALUE_OFFSET UNITYSDK_OFFSET(0x143E1D50)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_CREATEDOCUMENTTYPE_OFFSET UNITYSDK_OFFSET(0x143E29D0)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_CREATEELEMENT_1_OFFSET UNITYSDK_OFFSET(0x143E9B60)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_CREATEELEMENT_OFFSET UNITYSDK_OFFSET(0x143EA330)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_CREATEINSTRUCTION_OFFSET UNITYSDK_OFFSET(0x143E2300)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_DESERIALIZENODE_OFFSET UNITYSDK_OFFSET(0x143E79A0)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_DESERIALIZEVALUE_OFFSET UNITYSDK_OFFSET(0x143E15B0)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_GETPROPERTYNAME_OFFSET UNITYSDK_OFFSET(0x143E6010)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_GET_DESERIALIZEROOTELEMENTNAME_OFFSET UNITYSDK_OFFSET(0x143EA5B0)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_GET_ENCODESPECIALCHARACTERS_OFFSET UNITYSDK_OFFSET(0x143EB040)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_GET_OMITROOTOBJECT_OFFSET UNITYSDK_OFFSET(0x143EA980)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_GET_WRITEARRAYATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x143EA5D0)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_ISARRAY_OFFSET UNITYSDK_OFFSET(0x143E84E0)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_ISNAMESPACEATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x143EA290)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_ISXMLNODE_OFFSET UNITYSDK_OFFSET(0x143EA940)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_ISXOBJECT_OFFSET UNITYSDK_OFFSET(0x143EA5E0)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_PUSHPARENTNAMESPACES_OFFSET UNITYSDK_OFFSET(0x143E3E10)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_READARRAYELEMENTS_OFFSET UNITYSDK_OFFSET(0x143E3000)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_READATTRIBUTEELEMENTS_OFFSET UNITYSDK_OFFSET(0x143E8D60)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_READELEMENT_OFFSET UNITYSDK_OFFSET(0x143E3480)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_READJSON_OFFSET UNITYSDK_OFFSET(0x143EA990)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_RESOLVEFULLNAME_OFFSET UNITYSDK_OFFSET(0x143E6450)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_SERIALIZEGROUPEDNODES_OFFSET UNITYSDK_OFFSET(0x143E6880)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_SERIALIZENODE_OFFSET UNITYSDK_OFFSET(0x143E4580)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_SET_DESERIALIZEROOTELEMENTNAME_OFFSET UNITYSDK_OFFSET(0x143EB020)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_SET_ENCODESPECIALCHARACTERS_OFFSET UNITYSDK_OFFSET(0x143EB030)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_SET_OMITROOTOBJECT_OFFSET UNITYSDK_OFFSET(0x143EA5C0)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_SET_WRITEARRAYATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x143E8C70)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_SHOULDREADINTO_OFFSET UNITYSDK_OFFSET(0x143E8D10)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_VALUEATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x143E88A0)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_WRAPXML_OFFSET UNITYSDK_OFFSET(0x143E3D30)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_WRITEGROUPEDNODES_1_OFFSET UNITYSDK_OFFSET(0x143E7470)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_WRITEGROUPEDNODES_OFFSET UNITYSDK_OFFSET(0x143E7640)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_WRITEJSON_OFFSET UNITYSDK_OFFSET(0x143E3B90)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER__CCTOR_OFFSET UNITYSDK_OFFSET(0x143E8C80)
#define NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER__CTOR_OFFSET UNITYSDK_OFFSET(0x143E3B80)

namespace Newtonsoft::Json::Converters
{
	inline static constexpr unsigned int XmlNodeConverter_TypeDefinitionIndex = 55339;

	class XmlNodeConverter : public ::Newtonsoft::Json::JsonConverter
	{
	public:
		static ::System::Collections::Generic::List_1<::Newtonsoft::Json::Converters::IXmlNode*>** StaticGet_EmptyChildNodes()
		{
			return (::System::Collections::Generic::List_1<::Newtonsoft::Json::Converters::IXmlNode*>**)Il2CppClass::FromTypeDefinitionIndex(XmlNodeConverter_TypeDefinitionIndex)->GetStaticField(0x24AC8, 2);
		}
		// static const ::System::String* TextName; // 0x0
		// static const ::System::String* CommentName; // 0x0
		// static const ::System::String* CDataName; // 0x0
		// static const ::System::String* WhitespaceName; // 0x0
		// static const ::System::String* SignificantWhitespaceName; // 0x0
		// static const ::System::String* DeclarationName; // 0x0
		// static const ::System::String* JsonNamespaceUri; // 0x0
		::System::String* _DeserializeRootElementName_k__BackingField; // 0x10
		::System::Boolean _EncodeSpecialCharacters_k__BackingField; // 0x18
		::System::Boolean _OmitRootObject_k__BackingField; // 0x19
		::System::Boolean _WriteArrayAttribute_k__BackingField; // 0x1A

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER__CCTOR_OFFSET))();
		}

		::System::Void AddJsonArrayAttribute(::Newtonsoft::Json::Converters::IXmlElement* BB67C19784D6F00E, ::Newtonsoft::Json::Converters::IXmlDocument* A7405598ECE83F7D)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::Converters::IXmlElement*, ::Newtonsoft::Json::Converters::IXmlDocument*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_ADDJSONARRAYATTRIBUTE_OFFSET))(this, BB67C19784D6F00E, A7405598ECE83F7D);
		}

		::System::Void DeserializeValue(::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720, ::Newtonsoft::Json::Converters::IXmlDocument* A7405598ECE83F7D, ::System::Xml::XmlNamespaceManager* E2A7541B53137C75, ::System::String* B2CD6F0768FA5797, ::Newtonsoft::Json::Converters::IXmlNode* B8021097A0102198)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::JsonReader*, ::Newtonsoft::Json::Converters::IXmlDocument*, ::System::Xml::XmlNamespaceManager*, ::System::String*, ::Newtonsoft::Json::Converters::IXmlNode*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_DESERIALIZEVALUE_OFFSET))(this, E7463CBF5EA2F720, A7405598ECE83F7D, E2A7541B53137C75, B2CD6F0768FA5797, B8021097A0102198);
		}

		::System::Void WriteJson(::Newtonsoft::Json::JsonWriter* B206610914361C19, ::System::Object* E195662459BB85EA, ::Newtonsoft::Json::JsonSerializer* EC51B32D2808D557)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::JsonWriter*, ::System::Object*, ::Newtonsoft::Json::JsonSerializer*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_WRITEJSON_OFFSET))(this, B206610914361C19, E195662459BB85EA, EC51B32D2808D557);
		}

		::System::String* GetPropertyName(::Newtonsoft::Json::Converters::IXmlNode* B689296A1EA608B3, ::System::Xml::XmlNamespaceManager* E2A7541B53137C75)
		{
			return ((::System::String*(*)(::PVOID, ::Newtonsoft::Json::Converters::IXmlNode*, ::System::Xml::XmlNamespaceManager*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_GETPROPERTYNAME_OFFSET))(this, B689296A1EA608B3, E2A7541B53137C75);
		}

		::System::Void PushParentNamespaces(::Newtonsoft::Json::Converters::IXmlNode* B689296A1EA608B3, ::System::Xml::XmlNamespaceManager* E2A7541B53137C75)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::Converters::IXmlNode*, ::System::Xml::XmlNamespaceManager*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_PUSHPARENTNAMESPACES_OFFSET))(this, B689296A1EA608B3, E2A7541B53137C75);
		}

		::System::Void SerializeGroupedNodes(::Newtonsoft::Json::JsonWriter* B206610914361C19, ::Newtonsoft::Json::Converters::IXmlNode* B689296A1EA608B3, ::System::Xml::XmlNamespaceManager* E2A7541B53137C75, ::System::Boolean B54716C6F2AE92B9)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::JsonWriter*, ::Newtonsoft::Json::Converters::IXmlNode*, ::System::Xml::XmlNamespaceManager*, ::System::Boolean))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_SERIALIZEGROUPEDNODES_OFFSET))(this, B206610914361C19, B689296A1EA608B3, E2A7541B53137C75, B54716C6F2AE92B9);
		}

		static ::System::Boolean AllSameName(::Newtonsoft::Json::Converters::IXmlNode* B689296A1EA608B3)
		{
			return ((::System::Boolean(*)(::Newtonsoft::Json::Converters::IXmlNode*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_ALLSAMENAME_OFFSET))(B689296A1EA608B3);
		}

		::System::Void DeserializeNode(::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720, ::Newtonsoft::Json::Converters::IXmlDocument* A7405598ECE83F7D, ::System::Xml::XmlNamespaceManager* E2A7541B53137C75, ::Newtonsoft::Json::Converters::IXmlNode* B8021097A0102198)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::JsonReader*, ::Newtonsoft::Json::Converters::IXmlDocument*, ::System::Xml::XmlNamespaceManager*, ::Newtonsoft::Json::Converters::IXmlNode*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_DESERIALIZENODE_OFFSET))(this, E7463CBF5EA2F720, A7405598ECE83F7D, E2A7541B53137C75, B8021097A0102198);
		}

		::System::Void SerializeNode(::Newtonsoft::Json::JsonWriter* B206610914361C19, ::Newtonsoft::Json::Converters::IXmlNode* B689296A1EA608B3, ::System::Xml::XmlNamespaceManager* E2A7541B53137C75, ::System::Boolean B54716C6F2AE92B9)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::JsonWriter*, ::Newtonsoft::Json::Converters::IXmlNode*, ::System::Xml::XmlNamespaceManager*, ::System::Boolean))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_SERIALIZENODE_OFFSET))(this, B206610914361C19, B689296A1EA608B3, E2A7541B53137C75, B54716C6F2AE92B9);
		}

		::System::Void set_WriteArrayAttribute(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_SET_WRITEARRAYATTRIBUTE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ReadElement(::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720, ::Newtonsoft::Json::Converters::IXmlDocument* A7405598ECE83F7D, ::Newtonsoft::Json::Converters::IXmlNode* B8021097A0102198, ::System::String* B2CD6F0768FA5797, ::System::Xml::XmlNamespaceManager* E2A7541B53137C75)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::JsonReader*, ::Newtonsoft::Json::Converters::IXmlDocument*, ::Newtonsoft::Json::Converters::IXmlNode*, ::System::String*, ::System::Xml::XmlNamespaceManager*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_READELEMENT_OFFSET))(this, E7463CBF5EA2F720, A7405598ECE83F7D, B8021097A0102198, B2CD6F0768FA5797, E2A7541B53137C75);
		}

		::System::Boolean IsNamespaceAttribute(::System::String* B197975F150236B0, ::System::String*& EBD30E67C619EA94)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*&))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_ISNAMESPACEATTRIBUTE_OFFSET))(this, B197975F150236B0, EBD30E67C619EA94);
		}

		::Newtonsoft::Json::Converters::IXmlElement* CreateElement(::System::String* EDD5FC7C0A8E2076, ::Newtonsoft::Json::Converters::IXmlDocument* A7405598ECE83F7D, ::System::String* A79326FD78B3365E, ::System::Xml::XmlNamespaceManager* E2A7541B53137C75)
		{
			return ((::Newtonsoft::Json::Converters::IXmlElement*(*)(::PVOID, ::System::String*, ::Newtonsoft::Json::Converters::IXmlDocument*, ::System::String*, ::System::Xml::XmlNamespaceManager*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_CREATEELEMENT_OFFSET))(this, EDD5FC7C0A8E2076, A7405598ECE83F7D, A79326FD78B3365E, E2A7541B53137C75);
		}

		::System::String* get_DeserializeRootElementName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_GET_DESERIALIZEROOTELEMENTNAME_OFFSET))(this);
		}

		static ::System::Void AddAttribute(::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720, ::Newtonsoft::Json::Converters::IXmlDocument* A7405598ECE83F7D, ::Newtonsoft::Json::Converters::IXmlNode* B8021097A0102198, ::System::String* B2CD6F0768FA5797, ::System::String* B197975F150236B0, ::System::Xml::XmlNamespaceManager* E2A7541B53137C75, ::System::String* FDD5C8E2A8170430)
		{
			return ((::System::Void(*)(::Newtonsoft::Json::JsonReader*, ::Newtonsoft::Json::Converters::IXmlDocument*, ::Newtonsoft::Json::Converters::IXmlNode*, ::System::String*, ::System::String*, ::System::Xml::XmlNamespaceManager*, ::System::String*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_ADDATTRIBUTE_OFFSET))(E7463CBF5EA2F720, A7405598ECE83F7D, B8021097A0102198, B2CD6F0768FA5797, B197975F150236B0, E2A7541B53137C75, FDD5C8E2A8170430);
		}

		::System::Void WriteGroupedNodes(::Newtonsoft::Json::JsonWriter* B206610914361C19, ::System::Xml::XmlNamespaceManager* E2A7541B53137C75, ::System::Boolean B54716C6F2AE92B9, ::Newtonsoft::Json::Converters::IXmlNode* B689296A1EA608B3, ::System::String* FC3A11FC3995E8FB)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::JsonWriter*, ::System::Xml::XmlNamespaceManager*, ::System::Boolean, ::Newtonsoft::Json::Converters::IXmlNode*, ::System::String*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_WRITEGROUPEDNODES_OFFSET))(this, B206610914361C19, E2A7541B53137C75, B54716C6F2AE92B9, B689296A1EA608B3, FC3A11FC3995E8FB);
		}

		::System::Void set_OmitRootObject(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_SET_OMITROOTOBJECT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_WriteArrayAttribute()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_GET_WRITEARRAYATTRIBUTE_OFFSET))(this);
		}

		::System::Boolean IsArray(::Newtonsoft::Json::Converters::IXmlNode* B689296A1EA608B3)
		{
			return ((::System::Boolean(*)(::PVOID, ::Newtonsoft::Json::Converters::IXmlNode*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_ISARRAY_OFFSET))(this, B689296A1EA608B3);
		}

		::System::Boolean IsXObject(::System::Type* A305C6D1845B2700)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_ISXOBJECT_OFFSET))(this, A305C6D1845B2700);
		}

		::System::Void ReadArrayElements(::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720, ::Newtonsoft::Json::Converters::IXmlDocument* A7405598ECE83F7D, ::System::String* B2CD6F0768FA5797, ::Newtonsoft::Json::Converters::IXmlNode* B8021097A0102198, ::System::Xml::XmlNamespaceManager* E2A7541B53137C75)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::JsonReader*, ::Newtonsoft::Json::Converters::IXmlDocument*, ::System::String*, ::Newtonsoft::Json::Converters::IXmlNode*, ::System::Xml::XmlNamespaceManager*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_READARRAYELEMENTS_OFFSET))(this, E7463CBF5EA2F720, A7405598ECE83F7D, B2CD6F0768FA5797, B8021097A0102198, E2A7541B53137C75);
		}

		::System::Void CreateInstruction(::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720, ::Newtonsoft::Json::Converters::IXmlDocument* A7405598ECE83F7D, ::Newtonsoft::Json::Converters::IXmlNode* B8021097A0102198, ::System::String* B2CD6F0768FA5797)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::JsonReader*, ::Newtonsoft::Json::Converters::IXmlDocument*, ::Newtonsoft::Json::Converters::IXmlNode*, ::System::String*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_CREATEINSTRUCTION_OFFSET))(this, E7463CBF5EA2F720, A7405598ECE83F7D, B8021097A0102198, B2CD6F0768FA5797);
		}

		::System::Void CreateElement_1(::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720, ::Newtonsoft::Json::Converters::IXmlDocument* A7405598ECE83F7D, ::Newtonsoft::Json::Converters::IXmlNode* B8021097A0102198, ::System::String* EDD5FC7C0A8E2076, ::System::Xml::XmlNamespaceManager* E2A7541B53137C75, ::System::String* A79326FD78B3365E, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* B9D8C06B01FFD6AF)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::JsonReader*, ::Newtonsoft::Json::Converters::IXmlDocument*, ::Newtonsoft::Json::Converters::IXmlNode*, ::System::String*, ::System::Xml::XmlNamespaceManager*, ::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_CREATEELEMENT_1_OFFSET))(this, E7463CBF5EA2F720, A7405598ECE83F7D, B8021097A0102198, EDD5FC7C0A8E2076, E2A7541B53137C75, A79326FD78B3365E, B9D8C06B01FFD6AF);
		}

		::Newtonsoft::Json::Converters::IXmlNode* WrapXml(::System::Object* E195662459BB85EA)
		{
			return ((::Newtonsoft::Json::Converters::IXmlNode*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_WRAPXML_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean CanConvert(::System::Type* A305C6D1845B2700)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_CANCONVERT_OFFSET))(this, A305C6D1845B2700);
		}

		::System::String* ResolveFullName(::Newtonsoft::Json::Converters::IXmlNode* B689296A1EA608B3, ::System::Xml::XmlNamespaceManager* E2A7541B53137C75)
		{
			return ((::System::String*(*)(::PVOID, ::Newtonsoft::Json::Converters::IXmlNode*, ::System::Xml::XmlNamespaceManager*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_RESOLVEFULLNAME_OFFSET))(this, B689296A1EA608B3, E2A7541B53137C75);
		}

		::System::Void CreateDocumentType(::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720, ::Newtonsoft::Json::Converters::IXmlDocument* A7405598ECE83F7D, ::Newtonsoft::Json::Converters::IXmlNode* B8021097A0102198)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::JsonReader*, ::Newtonsoft::Json::Converters::IXmlDocument*, ::Newtonsoft::Json::Converters::IXmlNode*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_CREATEDOCUMENTTYPE_OFFSET))(this, E7463CBF5EA2F720, A7405598ECE83F7D, B8021097A0102198);
		}

		::System::Void WriteGroupedNodes_1(::Newtonsoft::Json::JsonWriter* B206610914361C19, ::System::Xml::XmlNamespaceManager* E2A7541B53137C75, ::System::Boolean B54716C6F2AE92B9, ::System::Collections::Generic::List_1<::Newtonsoft::Json::Converters::IXmlNode*>* E37396B4FBF72797, ::System::String* FC3A11FC3995E8FB)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::JsonWriter*, ::System::Xml::XmlNamespaceManager*, ::System::Boolean, ::System::Collections::Generic::List_1<::Newtonsoft::Json::Converters::IXmlNode*>*, ::System::String*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_WRITEGROUPEDNODES_1_OFFSET))(this, B206610914361C19, E2A7541B53137C75, B54716C6F2AE92B9, E37396B4FBF72797, FC3A11FC3995E8FB);
		}

		::System::Boolean ValueAttributes(::System::Collections::Generic::List_1<::Newtonsoft::Json::Converters::IXmlNode*>* A9CF98C4ADA39894)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::Newtonsoft::Json::Converters::IXmlNode*>*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_VALUEATTRIBUTES_OFFSET))(this, A9CF98C4ADA39894);
		}

		::System::Boolean get_OmitRootObject()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_GET_OMITROOTOBJECT_OFFSET))(this);
		}

		static ::System::String* ConvertTokenToXmlValue(::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720)
		{
			return ((::System::String*(*)(::Newtonsoft::Json::JsonReader*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_CONVERTTOKENTOXMLVALUE_OFFSET))(E7463CBF5EA2F720);
		}

		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* ReadAttributeElements(::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720, ::System::Xml::XmlNamespaceManager* E2A7541B53137C75)
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*(*)(::PVOID, ::Newtonsoft::Json::JsonReader*, ::System::Xml::XmlNamespaceManager*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_READATTRIBUTEELEMENTS_OFFSET))(this, E7463CBF5EA2F720, E2A7541B53137C75);
		}

		::System::Object* ReadJson(::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720, ::System::Type* EB78034AE57B0C88, ::System::Object* A5394212C9FF18F2, ::Newtonsoft::Json::JsonSerializer* EC51B32D2808D557)
		{
			return ((::System::Object*(*)(::PVOID, ::Newtonsoft::Json::JsonReader*, ::System::Type*, ::System::Object*, ::Newtonsoft::Json::JsonSerializer*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_READJSON_OFFSET))(this, E7463CBF5EA2F720, EB78034AE57B0C88, A5394212C9FF18F2, EC51B32D2808D557);
		}

		::System::Void set_DeserializeRootElementName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_SET_DESERIALIZEROOTELEMENTNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_EncodeSpecialCharacters(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_SET_ENCODESPECIALCHARACTERS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean ShouldReadInto(::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720)
		{
			return ((::System::Boolean(*)(::PVOID, ::Newtonsoft::Json::JsonReader*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_SHOULDREADINTO_OFFSET))(this, E7463CBF5EA2F720);
		}

		::System::Boolean IsXmlNode(::System::Type* A305C6D1845B2700)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_ISXMLNODE_OFFSET))(this, A305C6D1845B2700);
		}

		::System::Boolean get_EncodeSpecialCharacters()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_XMLNODECONVERTER_GET_ENCODESPECIALCHARACTERS_OFFSET))(this);
		}
	};
}
