#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ParameterValue.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_RUNTIME_DOUBLELISTPARAMETERVALUE_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xD59CF10)
#define AMAZON_RUNTIME_DOUBLELISTPARAMETERVALUE_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xD59CEE0)
#define AMAZON_RUNTIME_DOUBLELISTPARAMETERVALUE__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD59CF00)
#define AMAZON_RUNTIME_DOUBLELISTPARAMETERVALUE__CTOR_OFFSET UNITYSDK_OFFSET(0xD59CEF0)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int DoubleListParameterValue_TypeDefinitionIndex = 41067;

	class DoubleListParameterValue : public ::Amazon::Runtime::ParameterValue
	{
	public:
		::System::Collections::Generic::List_1<::System::Double>* _Value_k__BackingField; // 0x10

		::System::Void _ctor(::System::Collections::Generic::List_1<::System::Double>* A9379432D16BBB8D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Double>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DOUBLELISTPARAMETERVALUE__CTOR_OFFSET))(this, A9379432D16BBB8D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DOUBLELISTPARAMETERVALUE__CTOR_1_OFFSET))(this);
		}

		::System::Void set_Value(::System::Collections::Generic::List_1<::System::Double>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Double>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DOUBLELISTPARAMETERVALUE_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::List_1<::System::Double>* get_Value()
		{
			return ((::System::Collections::Generic::List_1<::System::Double>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DOUBLELISTPARAMETERVALUE_GET_VALUE_OFFSET))(this);
		}
	};
}
