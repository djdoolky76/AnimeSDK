#pragma once
#include "unitysdk/unitysdk.h"

namespace Amazon::Auth::AccessControlPolicy
{
	inline static constexpr unsigned int ConditionFactory_IpAddressComparisonType_TypeDefinitionIndex = 40960;

	enum class ConditionFactory_IpAddressComparisonType : ::System::Int32
	{
		IpAddress = 0,
		NotIpAddress = 1,
	};
}
