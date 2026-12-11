#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/Util/HashingWrapper.h"

#define AMAZON_RUNTIME_INTERNAL_UTIL_HASHINGWRAPPERCRC32__CTOR_OFFSET UNITYSDK_OFFSET(0xD6264F0)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int HashingWrapperCRC32_TypeDefinitionIndex = 41447;

	class HashingWrapperCRC32 : public ::Amazon::Runtime::Internal::Util::HashingWrapper
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_HASHINGWRAPPERCRC32__CTOR_OFFSET))(this);
		}
	};
}
