#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int XhsProfileTabVisibility_TypeDefinitionIndex = 26199;

	enum class XhsProfileTabVisibility : ::System::Int32
	{
		XhsProfileTabPublic = 0,
		XhsProfileTabMutualOnly = 1,
		XhsProfileTabSelfOnly = 2,
	};
}
