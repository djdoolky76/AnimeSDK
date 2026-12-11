#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Serialization/ObjectMap.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Xml::Serialization { class XmlTypeMapElementInfo; }
namespace System::Xml::Serialization { class XmlTypeMapElementInfoList; }

#define SYSTEM_XML_SERIALIZATION_LISTMAP_EQUALS_OFFSET UNITYSDK_OFFSET(0x147EDC00)
#define SYSTEM_XML_SERIALIZATION_LISTMAP_FINDELEMENT_1_OFFSET UNITYSDK_OFFSET(0x147EDD80)
#define SYSTEM_XML_SERIALIZATION_LISTMAP_FINDELEMENT_OFFSET UNITYSDK_OFFSET(0x147ED7D0)
#define SYSTEM_XML_SERIALIZATION_LISTMAP_FINDTEXTELEMENT_OFFSET UNITYSDK_OFFSET(0x147EE7C0)
#define SYSTEM_XML_SERIALIZATION_LISTMAP_GETARRAYTYPE_OFFSET UNITYSDK_OFFSET(0x147EEC40)
#define SYSTEM_XML_SERIALIZATION_LISTMAP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x147EE7A0)
#define SYSTEM_XML_SERIALIZATION_LISTMAP_GET_ITEMINFO_OFFSET UNITYSDK_OFFSET(0x147EDD60)
#define SYSTEM_XML_SERIALIZATION_LISTMAP_SET_CHOICEMEMBER_OFFSET UNITYSDK_OFFSET(0x147EDD70)
#define SYSTEM_XML_SERIALIZATION_LISTMAP_SET_ITEMINFO_OFFSET UNITYSDK_OFFSET(0x147EDBF0)
#define SYSTEM_XML_SERIALIZATION_LISTMAP__CTOR_OFFSET UNITYSDK_OFFSET(0x147EE7B0)

namespace System::Xml::Serialization
{
	inline static constexpr unsigned int ListMap_TypeDefinitionIndex = 50666;

	class ListMap : public ::System::Xml::Serialization::ObjectMap
	{
	public:
		::System::Xml::Serialization::XmlTypeMapElementInfoList* _itemInfo; // 0x10
		::System::String* _choiceMember; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_LISTMAP__CTOR_OFFSET))(this);
		}

		::System::Xml::Serialization::XmlTypeMapElementInfo* FindElement(::System::String* EDD5FC7C0A8E2076, ::System::String* B7F66932B715F69C)
		{
			return ((::System::Xml::Serialization::XmlTypeMapElementInfo*(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_LISTMAP_FINDELEMENT_OFFSET))(this, EDD5FC7C0A8E2076, B7F66932B715F69C);
		}

		::System::Void set_ItemInfo(::System::Xml::Serialization::XmlTypeMapElementInfoList* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Serialization::XmlTypeMapElementInfoList*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_LISTMAP_SET_ITEMINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::System::Object* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_LISTMAP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Xml::Serialization::XmlTypeMapElementInfoList* get_ItemInfo()
		{
			return ((::System::Xml::Serialization::XmlTypeMapElementInfoList*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_LISTMAP_GET_ITEMINFO_OFFSET))(this);
		}

		::System::Void set_ChoiceMember(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_LISTMAP_SET_CHOICEMEMBER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Xml::Serialization::XmlTypeMapElementInfo* FindElement_1(::System::Object* EC4DC4C8A2EBB17F, ::System::Int32 A49D34EC4D431153, ::System::Object* FB9D83BD61510D14)
		{
			return ((::System::Xml::Serialization::XmlTypeMapElementInfo*(*)(::PVOID, ::System::Object*, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_LISTMAP_FINDELEMENT_1_OFFSET))(this, EC4DC4C8A2EBB17F, A49D34EC4D431153, FB9D83BD61510D14);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_LISTMAP_GETHASHCODE_OFFSET))(this);
		}

		::System::Xml::Serialization::XmlTypeMapElementInfo* FindTextElement()
		{
			return ((::System::Xml::Serialization::XmlTypeMapElementInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_LISTMAP_FINDTEXTELEMENT_OFFSET))(this);
		}

		::System::Void GetArrayType(::System::Int32 A0045F647370C560, ::System::String*& FBB7F30DDE54DC56, ::System::String*& B7F66932B715F69C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*&, ::System::String*&))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_LISTMAP_GETARRAYTYPE_OFFSET))(this, A0045F647370C560, FBB7F30DDE54DC56, B7F66932B715F69C);
		}
	};
}
