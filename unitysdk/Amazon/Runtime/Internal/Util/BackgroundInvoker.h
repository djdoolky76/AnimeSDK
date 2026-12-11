#pragma once
#include "unitysdk/unitysdk.h"

#define AMAZON_RUNTIME_INTERNAL_UTIL_BACKGROUNDINVOKER__CTOR_OFFSET UNITYSDK_OFFSET(0xD567A90)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int BackgroundInvoker_TypeDefinitionIndex = 40860;

	class BackgroundInvoker
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_BACKGROUNDINVOKER__CTOR_OFFSET))(this);
		}
	};
}
