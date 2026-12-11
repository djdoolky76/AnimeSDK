#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Util/Internal/JsonSerializerContext.h"

#define AMAZON_UTIL_INTERNAL_SECURITYINFOJSONSERIALIZERCONTEXTS__CTOR_OFFSET UNITYSDK_OFFSET(0xD5B3230)

namespace Amazon::Util::Internal
{
	inline static constexpr unsigned int SecurityInfoJsonSerializerContexts_TypeDefinitionIndex = 41114;

	class SecurityInfoJsonSerializerContexts : public ::Amazon::Util::Internal::JsonSerializerContext
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_SECURITYINFOJSONSERIALIZERCONTEXTS__CTOR_OFFSET))(this);
		}
	};
}
