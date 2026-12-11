#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::GameplayAbilities
{
	inline static constexpr unsigned int CreateLocalEntityTask_CreateType_TypeDefinitionIndex = 6906;

	enum class CreateLocalEntityTask_CreateType : ::System::Int32
	{
		ConfigId = 0,
		AssetPath = 1,
	};
}
