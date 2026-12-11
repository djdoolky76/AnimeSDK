#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Util/Internal/JsonSerializerContext.h"

#define AMAZON_UTIL_INTERNAL_EC2INSTANCEMETADATAJSONSERIALIZERCONTEXTS__CTOR_OFFSET UNITYSDK_OFFSET(0xD65EE00)

namespace Amazon::Util::Internal
{
	inline static constexpr unsigned int EC2InstanceMetadataJsonSerializerContexts_TypeDefinitionIndex = 41599;

	class EC2InstanceMetadataJsonSerializerContexts : public ::Amazon::Util::Internal::JsonSerializerContext
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_EC2INSTANCEMETADATAJSONSERIALIZERCONTEXTS__CTOR_OFFSET))(this);
		}
	};
}
