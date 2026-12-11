#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ParameterValue.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_RUNTIME_STRINGLISTPARAMETERVALUE_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xD5B4FD0)
#define AMAZON_RUNTIME_STRINGLISTPARAMETERVALUE_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xD5B4FE0)
#define AMAZON_RUNTIME_STRINGLISTPARAMETERVALUE__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD5B4FC0)
#define AMAZON_RUNTIME_STRINGLISTPARAMETERVALUE__CTOR_OFFSET UNITYSDK_OFFSET(0xD5B4FB0)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int StringListParameterValue_TypeDefinitionIndex = 41123;

	class StringListParameterValue : public ::Amazon::Runtime::ParameterValue
	{
	public:
		::System::Collections::Generic::List_1<::System::String*>* _Value_k__BackingField; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_STRINGLISTPARAMETERVALUE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::Collections::Generic::List_1<::System::String*>* A9379432D16BBB8D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_STRINGLISTPARAMETERVALUE__CTOR_1_OFFSET))(this, A9379432D16BBB8D);
		}

		::System::Collections::Generic::List_1<::System::String*>* get_Value()
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_STRINGLISTPARAMETERVALUE_GET_VALUE_OFFSET))(this);
		}

		::System::Void set_Value(::System::Collections::Generic::List_1<::System::String*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_STRINGLISTPARAMETERVALUE_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
