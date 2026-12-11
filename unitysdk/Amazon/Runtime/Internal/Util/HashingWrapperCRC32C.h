#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/Util/HashingWrapper.h"

#define AMAZON_RUNTIME_INTERNAL_UTIL_HASHINGWRAPPERCRC32C__CTOR_OFFSET UNITYSDK_OFFSET(0xD574F30)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int HashingWrapperCRC32C_TypeDefinitionIndex = 40920;

	class HashingWrapperCRC32C : public ::Amazon::Runtime::Internal::Util::HashingWrapper
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_HASHINGWRAPPERCRC32C__CTOR_OFFSET))(this);
		}
	};
}
