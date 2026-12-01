#pragma once
#include "unitysdk/unitysdk.h"

namespace PureCop
{
	inline static constexpr unsigned int CopEffectSourceCategory_TypeDefinitionIndex = 100770;

	enum class CopEffectSourceCategory : ::System::Int32
	{
		Character = 2,
		Scene = 1,
		Effect = 3,
		Auto = 0,
	};
}
