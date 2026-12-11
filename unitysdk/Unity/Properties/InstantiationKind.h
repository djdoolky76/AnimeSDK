#pragma once
#include "unitysdk/unitysdk.h"

namespace Unity::Properties
{
	inline static constexpr unsigned int InstantiationKind_TypeDefinitionIndex = 60675;

	enum class InstantiationKind : ::System::Int32
	{
		Activator = 0,
		PropertyBagOverride = 1,
		NotInstantiatable = 2,
	};
}
