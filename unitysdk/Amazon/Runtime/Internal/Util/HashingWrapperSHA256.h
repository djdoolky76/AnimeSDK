#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/Util/HashingWrapper.h"

#define AMAZON_RUNTIME_INTERNAL_UTIL_HASHINGWRAPPERSHA256__CTOR_OFFSET UNITYSDK_OFFSET(0xD5E3170)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int HashingWrapperSHA256_TypeDefinitionIndex = 41240;

	class HashingWrapperSHA256 : public ::Amazon::Runtime::Internal::Util::HashingWrapper
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_HASHINGWRAPPERSHA256__CTOR_OFFSET))(this);
		}
	};
}
