#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Metric.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_REQUESTMETRICS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD643D40)
#define AMAZON_RUNTIME_INTERNAL_UTIL_REQUESTMETRICS___C__CTOR_OFFSET UNITYSDK_OFFSET(0xD643D80)
#define AMAZON_RUNTIME_INTERNAL_UTIL_REQUESTMETRICS___C__GETERRORS_B__33_0_OFFSET UNITYSDK_OFFSET(0xD643D90)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int RequestMetrics___c_TypeDefinitionIndex = 41505;

	class RequestMetrics___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(RequestMetrics___c_TypeDefinitionIndex)->GetStaticField(0x2A18, 2);
		}
		static ::System::Func_2<::Amazon::Runtime::Metric, ::System::String*>** StaticGet___9__33_0()
		{
			return (::System::Func_2<::Amazon::Runtime::Metric, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(RequestMetrics___c_TypeDefinitionIndex)->GetStaticField(0x2A20, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_REQUESTMETRICS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_REQUESTMETRICS___C__CTOR_OFFSET))(this);
		}

		::System::String* _GetErrors_b__33_0(::Amazon::Runtime::Metric FCA4B99E91E47FFB)
		{
			return ((::System::String*(*)(::PVOID, ::Amazon::Runtime::Metric))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_REQUESTMETRICS___C__GETERRORS_B__33_0_OFFSET))(this, FCA4B99E91E47FFB);
		}
	};
}
