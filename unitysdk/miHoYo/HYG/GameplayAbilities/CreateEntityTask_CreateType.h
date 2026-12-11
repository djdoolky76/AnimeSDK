#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::GameplayAbilities
{
	inline static constexpr unsigned int CreateEntityTask_CreateType_TypeDefinitionIndex = 6322;

	enum class CreateEntityTask_CreateType : ::System::Int32
	{
		ConfigId = 0,
		AssetPath = 1,
	};
}
