#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Collections { class Hashtable; }
namespace System::Text { class StringBuilder; }
namespace System::Xml::Serialization { class TypeMember; }
namespace System::Xml::Serialization { class XmlAttributes; }

#define SYSTEM_XML_SERIALIZATION_XMLATTRIBUTEOVERRIDES_ADDKEYHASH_OFFSET UNITYSDK_OFFSET(0x1487B8D0)
#define SYSTEM_XML_SERIALIZATION_XMLATTRIBUTEOVERRIDES_GETKEY_OFFSET UNITYSDK_OFFSET(0x1487C1C0)
#define SYSTEM_XML_SERIALIZATION_XMLATTRIBUTEOVERRIDES_GET_ITEM_1_OFFSET UNITYSDK_OFFSET(0x1487B800)
#define SYSTEM_XML_SERIALIZATION_XMLATTRIBUTEOVERRIDES_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x1487B7F0)
#define SYSTEM_XML_SERIALIZATION_XMLATTRIBUTEOVERRIDES__CTOR_OFFSET UNITYSDK_OFFSET(0x1487C160)

namespace System::Xml::Serialization
{
	inline static constexpr unsigned int XmlAttributeOverrides_TypeDefinitionIndex = 50820;

	class XmlAttributeOverrides : public ::System::Object
	{
	public:
		::System::Collections::Hashtable* overrides; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLATTRIBUTEOVERRIDES__CTOR_OFFSET))(this);
		}

		::System::Xml::Serialization::XmlAttributes* get_Item(::System::Type* F001312809ED3B48)
		{
			return ((::System::Xml::Serialization::XmlAttributes*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLATTRIBUTEOVERRIDES_GET_ITEM_OFFSET))(this, F001312809ED3B48);
		}

		::System::Void AddKeyHash(::System::Text::StringBuilder* F6B9AE4BB8478CD7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLATTRIBUTEOVERRIDES_ADDKEYHASH_OFFSET))(this, F6B9AE4BB8478CD7);
		}

		::System::Xml::Serialization::XmlAttributes* get_Item_1(::System::Type* F001312809ED3B48, ::System::String* E5FB7B2459A7C620)
		{
			return ((::System::Xml::Serialization::XmlAttributes*(*)(::PVOID, ::System::Type*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLATTRIBUTEOVERRIDES_GET_ITEM_1_OFFSET))(this, F001312809ED3B48, E5FB7B2459A7C620);
		}

		::System::Xml::Serialization::TypeMember* GetKey(::System::Type* F001312809ED3B48, ::System::String* E5FB7B2459A7C620)
		{
			return ((::System::Xml::Serialization::TypeMember*(*)(::PVOID, ::System::Type*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLATTRIBUTEOVERRIDES_GETKEY_OFFSET))(this, F001312809ED3B48, E5FB7B2459A7C620);
		}
	};
}
