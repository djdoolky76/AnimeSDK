#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Attribute; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Reflection { class PropertyInfo; }

#define UNITY_PROPERTIES_PROPERTYMEMBER_GETCUSTOMATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x150DBFC0)
#define UNITY_PROPERTIES_PROPERTYMEMBER_GET_ISREADONLY_OFFSET UNITYSDK_OFFSET(0x150DBF60)
#define UNITY_PROPERTIES_PROPERTYMEMBER_GET_NAME_OFFSET UNITYSDK_OFFSET(0x150DBF90)
#define UNITY_PROPERTIES_PROPERTYMEMBER_GET_VALUETYPE_OFFSET UNITYSDK_OFFSET(0x150DBFD0)
#define UNITY_PROPERTIES_PROPERTYMEMBER__CTOR_OFFSET UNITYSDK_OFFSET(0x150DBFA0)

namespace Unity::Properties
{
	inline static constexpr unsigned int PropertyMember_TypeDefinitionIndex = 60630;

	struct alignas(8) PropertyMember
	{
		::System::Reflection::PropertyInfo* m_PropertyInfo; // 0x10
		::System::String* _Name_k__BackingField; // 0x18

		::System::Void _ctor(::System::Reflection::PropertyInfo* E03F273B798256F1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Reflection::PropertyInfo*))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_PROPERTYMEMBER__CTOR_OFFSET))(this, E03F273B798256F1);
		}

		::System::Boolean get_IsReadOnly()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_PROPERTYMEMBER_GET_ISREADONLY_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_PROPERTYMEMBER_GET_NAME_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Attribute*>* GetCustomAttributes()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Attribute*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_PROPERTYMEMBER_GETCUSTOMATTRIBUTES_OFFSET))(this);
		}

		::System::Type* get_ValueType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_PROPERTYMEMBER_GET_VALUETYPE_OFFSET))(this);
		}
	};
}
