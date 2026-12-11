#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Util/Internal/JsonSerializerContext.h"

#define AMAZON_UTIL_INTERNAL_PARTITIONFUNCTIONSHAPEJSONSERIALIZERCONTEXTS__CTOR_OFFSET UNITYSDK_OFFSET(0xD592070)

namespace Amazon::Util::Internal
{
	inline static constexpr unsigned int PartitionFunctionShapeJsonSerializerContexts_TypeDefinitionIndex = 41028;

	class PartitionFunctionShapeJsonSerializerContexts : public ::Amazon::Util::Internal::JsonSerializerContext
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_PARTITIONFUNCTIONSHAPEJSONSERIALIZERCONTEXTS__CTOR_OFFSET))(this);
		}
	};
}
