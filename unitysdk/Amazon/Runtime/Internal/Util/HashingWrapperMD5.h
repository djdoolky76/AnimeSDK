#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/Util/HashingWrapper.h"

#define AMAZON_RUNTIME_INTERNAL_UTIL_HASHINGWRAPPERMD5__CTOR_OFFSET UNITYSDK_OFFSET(0xD65EE10)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int HashingWrapperMD5_TypeDefinitionIndex = 41601;

	class HashingWrapperMD5 : public ::Amazon::Runtime::Internal::Util::HashingWrapper
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_HASHINGWRAPPERMD5__CTOR_OFFSET))(this);
		}
	};
}
