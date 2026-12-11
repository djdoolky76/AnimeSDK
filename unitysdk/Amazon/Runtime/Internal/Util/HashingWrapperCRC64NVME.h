#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/Util/HashingWrapper.h"

#define AMAZON_RUNTIME_INTERNAL_UTIL_HASHINGWRAPPERCRC64NVME__CTOR_OFFSET UNITYSDK_OFFSET(0xD662DE0)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int HashingWrapperCRC64NVME_TypeDefinitionIndex = 41620;

	class HashingWrapperCRC64NVME : public ::Amazon::Runtime::Internal::Util::HashingWrapper
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_HASHINGWRAPPERCRC64NVME__CTOR_OFFSET))(this);
		}
	};
}
