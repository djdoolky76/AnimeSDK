#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ParameterValue.h"

namespace System { class String; }

#define AMAZON_RUNTIME_STRINGPARAMETERVALUE_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xD5F24A0)
#define AMAZON_RUNTIME_STRINGPARAMETERVALUE_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xD5F2490)
#define AMAZON_RUNTIME_STRINGPARAMETERVALUE__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD5F24B0)
#define AMAZON_RUNTIME_STRINGPARAMETERVALUE__CTOR_OFFSET UNITYSDK_OFFSET(0xD5F2470)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int StringParameterValue_TypeDefinitionIndex = 41278;

	class StringParameterValue : public ::Amazon::Runtime::ParameterValue
	{
	public:
		::System::String* _Value_k__BackingField; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_STRINGPARAMETERVALUE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_STRINGPARAMETERVALUE__CTOR_1_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Value(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_STRINGPARAMETERVALUE_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Value()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_STRINGPARAMETERVALUE_GET_VALUE_OFFSET))(this);
		}
	};
}
