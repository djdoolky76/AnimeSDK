#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Attribute; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Reflection { class FieldInfo; }

#define UNITY_PROPERTIES_FIELDMEMBER_GETCUSTOMATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x150DC1F0)
#define UNITY_PROPERTIES_FIELDMEMBER_GET_ISREADONLY_OFFSET UNITYSDK_OFFSET(0x150DC200)
#define UNITY_PROPERTIES_FIELDMEMBER_GET_NAME_OFFSET UNITYSDK_OFFSET(0x150DC1C0)
#define UNITY_PROPERTIES_FIELDMEMBER_GET_VALUETYPE_OFFSET UNITYSDK_OFFSET(0x150DC190)
#define UNITY_PROPERTIES_FIELDMEMBER__CTOR_OFFSET UNITYSDK_OFFSET(0x150DC1D0)

namespace Unity::Properties
{
	inline static constexpr unsigned int FieldMember_TypeDefinitionIndex = 60646;

	struct alignas(8) FieldMember
	{
		::System::Reflection::FieldInfo* m_FieldInfo; // 0x10
		::System::String* _Name_k__BackingField; // 0x18

		::System::Void _ctor(::System::Reflection::FieldInfo* F0CBDAE74A0CC040)
		{
			return ((::System::Void(*)(::PVOID, ::System::Reflection::FieldInfo*))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_FIELDMEMBER__CTOR_OFFSET))(this, F0CBDAE74A0CC040);
		}

		::System::Type* get_ValueType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_FIELDMEMBER_GET_VALUETYPE_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_FIELDMEMBER_GET_NAME_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Attribute*>* GetCustomAttributes()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Attribute*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_FIELDMEMBER_GETCUSTOMATTRIBUTES_OFFSET))(this);
		}

		::System::Boolean get_IsReadOnly()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_FIELDMEMBER_GET_ISREADONLY_OFFSET))(this);
		}
	};
}
