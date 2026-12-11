#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine
{
	inline static constexpr unsigned int EnumDataUtility_CachedType_TypeDefinitionIndex = 52770;

	enum class EnumDataUtility_CachedType : ::System::Int32
	{
		ExcludeObsolete = 0,
		IncludeObsoleteExceptErrors = 1,
		IncludeAllObsolete = 2,
	};
}
