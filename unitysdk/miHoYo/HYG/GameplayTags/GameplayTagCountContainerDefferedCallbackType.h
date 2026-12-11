#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::GameplayTags
{
	inline static constexpr unsigned int GameplayTagCountContainerDefferedCallbackType_TypeDefinitionIndex = 22686;

	enum class GameplayTagCountContainerDefferedCallbackType : ::System::Byte
	{
		Add = 0,
		Remove = 1,
		CountChange = 2,
	};
}
