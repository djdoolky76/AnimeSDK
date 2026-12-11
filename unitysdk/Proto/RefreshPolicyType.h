#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int RefreshPolicyType_TypeDefinitionIndex = 38935;

	enum class RefreshPolicyType : ::System::Int32
	{
		Never = 0,
		Instant = 1,
		Daily = 2,
		Weekly = 3,
		GapDays = 4,
		BundleOnDeath = 5,
		GameBirthday = 6,
	};
}
