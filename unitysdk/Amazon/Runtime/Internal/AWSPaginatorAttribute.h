#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define AMAZON_RUNTIME_INTERNAL_AWSPAGINATORATTRIBUTE_GET_INPUTTOKEN_OFFSET UNITYSDK_OFFSET(0xD59C3D0)
#define AMAZON_RUNTIME_INTERNAL_AWSPAGINATORATTRIBUTE_GET_LIMITKEY_OFFSET UNITYSDK_OFFSET(0xD59C370)
#define AMAZON_RUNTIME_INTERNAL_AWSPAGINATORATTRIBUTE_GET_OUTPUTTOKEN_OFFSET UNITYSDK_OFFSET(0xD59C3A0)
#define AMAZON_RUNTIME_INTERNAL_AWSPAGINATORATTRIBUTE_SET_INPUTTOKEN_OFFSET UNITYSDK_OFFSET(0xD59C390)
#define AMAZON_RUNTIME_INTERNAL_AWSPAGINATORATTRIBUTE_SET_LIMITKEY_OFFSET UNITYSDK_OFFSET(0xD59C3C0)
#define AMAZON_RUNTIME_INTERNAL_AWSPAGINATORATTRIBUTE_SET_OUTPUTTOKEN_OFFSET UNITYSDK_OFFSET(0xD59C3B0)
#define AMAZON_RUNTIME_INTERNAL_AWSPAGINATORATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0xD59C380)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int AWSPaginatorAttribute_TypeDefinitionIndex = 41055;

	class AWSPaginatorAttribute : public ::System::Attribute
	{
	public:
		::System::String* _LimitKey_k__BackingField; // 0x10
		::Il2CppArray<::System::String*>* _OutputToken_k__BackingField; // 0x18
		::Il2CppArray<::System::String*>* _InputToken_k__BackingField; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AWSPAGINATORATTRIBUTE__CTOR_OFFSET))(this);
		}

		::System::String* get_LimitKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AWSPAGINATORATTRIBUTE_GET_LIMITKEY_OFFSET))(this);
		}

		::System::Void set_InputToken(::Il2CppArray<::System::String*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AWSPAGINATORATTRIBUTE_SET_INPUTTOKEN_OFFSET))(this, E195662459BB85EA);
		}

		::Il2CppArray<::System::String*>* get_OutputToken()
		{
			return ((::Il2CppArray<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AWSPAGINATORATTRIBUTE_GET_OUTPUTTOKEN_OFFSET))(this);
		}

		::System::Void set_OutputToken(::Il2CppArray<::System::String*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AWSPAGINATORATTRIBUTE_SET_OUTPUTTOKEN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_LimitKey(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AWSPAGINATORATTRIBUTE_SET_LIMITKEY_OFFSET))(this, E195662459BB85EA);
		}

		::Il2CppArray<::System::String*>* get_InputToken()
		{
			return ((::Il2CppArray<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AWSPAGINATORATTRIBUTE_GET_INPUTTOKEN_OFFSET))(this);
		}
	};
}
