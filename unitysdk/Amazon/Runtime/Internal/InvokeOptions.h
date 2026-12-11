#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/InvokeOptionsBase.h"

#define AMAZON_RUNTIME_INTERNAL_INVOKEOPTIONS__CTOR_OFFSET UNITYSDK_OFFSET(0xD59B020)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int InvokeOptions_TypeDefinitionIndex = 41047;

	class InvokeOptions : public ::Amazon::Runtime::Internal::InvokeOptionsBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_INVOKEOPTIONS__CTOR_OFFSET))(this);
		}
	};
}
