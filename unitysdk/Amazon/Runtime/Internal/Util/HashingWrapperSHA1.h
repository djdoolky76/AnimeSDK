#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/Util/HashingWrapper.h"

#define AMAZON_RUNTIME_INTERNAL_UTIL_HASHINGWRAPPERSHA1__CTOR_OFFSET UNITYSDK_OFFSET(0xD555330)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int HashingWrapperSHA1_TypeDefinitionIndex = 40825;

	class HashingWrapperSHA1 : public ::Amazon::Runtime::Internal::Util::HashingWrapper
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_HASHINGWRAPPERSHA1__CTOR_OFFSET))(this);
		}
	};
}
