#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Util/Internal/JsonSerializerContext.h"

#define AMAZON_UTIL_INTERNAL_LISTSTRINGJSONSERIALIZERCONTEXTS__CTOR_OFFSET UNITYSDK_OFFSET(0xD5CEE30)

namespace Amazon::Util::Internal
{
	inline static constexpr unsigned int ListStringJsonSerializerContexts_TypeDefinitionIndex = 41200;

	class ListStringJsonSerializerContexts : public ::Amazon::Util::Internal::JsonSerializerContext
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_LISTSTRINGJSONSERIALIZERCONTEXTS__CTOR_OFFSET))(this);
		}
	};
}
