#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Friendship
{
	inline static constexpr unsigned int FriendlyActTriggerObserver_VarName_TypeDefinitionIndex = 23553;

	enum class FriendlyActTriggerObserver_VarName : ::System::Int32
	{
		Instigator = 0,
		Target = 1,
		Object = 2,
		Location = 3,
		Action = 4,
		Text = 5,
	};
}
