#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Util/Internal/JsonSerializerContext.h"

#define AMAZON_UTIL_INTERNAL_PROCESSCREDENTIALVERSION1JSONSERIALIZERCONTEXTS__CTOR_OFFSET UNITYSDK_OFFSET(0xD5A70D0)

namespace Amazon::Util::Internal
{
	inline static constexpr unsigned int ProcessCredentialVersion1JsonSerializerContexts_TypeDefinitionIndex = 41082;

	class ProcessCredentialVersion1JsonSerializerContexts : public ::Amazon::Util::Internal::JsonSerializerContext
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_PROCESSCREDENTIALVERSION1JSONSERIALIZERCONTEXTS__CTOR_OFFSET))(this);
		}
	};
}
