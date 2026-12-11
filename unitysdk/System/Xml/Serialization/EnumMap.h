#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Serialization/ObjectMap.h"

namespace System { class Object; }
namespace System { class String; }

#define SYSTEM_XML_SERIALIZATION_ENUMMAP_GETENUMNAME_OFFSET UNITYSDK_OFFSET(0x1489D5E0)
#define SYSTEM_XML_SERIALIZATION_ENUMMAP_GETXMLNAME_OFFSET UNITYSDK_OFFSET(0x14894A20)
#define SYSTEM_XML_SERIALIZATION_ENUMMAP_GET_ENUMNAMES_OFFSET UNITYSDK_OFFSET(0x1489DBE0)
#define SYSTEM_XML_SERIALIZATION_ENUMMAP_GET_ISFLAGS_OFFSET UNITYSDK_OFFSET(0x1489D5B0)
#define SYSTEM_XML_SERIALIZATION_ENUMMAP_GET_VALUES_OFFSET UNITYSDK_OFFSET(0x1489D5D0)
#define SYSTEM_XML_SERIALIZATION_ENUMMAP_GET_XMLNAMES_OFFSET UNITYSDK_OFFSET(0x1489D5C0)
#define SYSTEM_XML_SERIALIZATION_ENUMMAP__CTOR_OFFSET UNITYSDK_OFFSET(0x1489DA80)

namespace System::Xml::Serialization
{
	inline static constexpr unsigned int EnumMap_TypeDefinitionIndex = 50866;

	class EnumMap : public ::System::Xml::Serialization::ObjectMap
	{
	public:
		::Il2CppArray<::System::String*>* _enumNames; // 0x10
		::Il2CppArray<::System::Int64>* _values; // 0x18
		::Il2CppArray<::System::Object*>* _members; // 0x20
		::Il2CppArray<::System::String*>* _xmlNames; // 0x28
		::System::Boolean _isFlags; // 0x30

		::System::Void _ctor(::Il2CppArray<::System::Object*>* BF0D3B000699FE34, ::System::Boolean BC6BEA55BEF7865F)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_ENUMMAP__CTOR_OFFSET))(this, BF0D3B000699FE34, BC6BEA55BEF7865F);
		}

		::System::Boolean get_IsFlags()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_ENUMMAP_GET_ISFLAGS_OFFSET))(this);
		}

		::Il2CppArray<::System::String*>* get_XmlNames()
		{
			return ((::Il2CppArray<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_ENUMMAP_GET_XMLNAMES_OFFSET))(this);
		}

		::Il2CppArray<::System::Int64>* get_Values()
		{
			return ((::Il2CppArray<::System::Int64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_ENUMMAP_GET_VALUES_OFFSET))(this);
		}

		::System::String* GetEnumName(::System::String* F4332CE61B24CE2F, ::System::String* B8081E6A3172D4C2)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_ENUMMAP_GETENUMNAME_OFFSET))(this, F4332CE61B24CE2F, B8081E6A3172D4C2);
		}

		::System::String* GetXmlName(::System::String* F4332CE61B24CE2F, ::System::Object* E1D382F194E426F4)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_ENUMMAP_GETXMLNAME_OFFSET))(this, F4332CE61B24CE2F, E1D382F194E426F4);
		}

		::Il2CppArray<::System::String*>* get_EnumNames()
		{
			return ((::Il2CppArray<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_ENUMMAP_GET_ENUMNAMES_OFFSET))(this);
		}
	};
}
