#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::UGC
{
	inline static constexpr unsigned int DitherTrigger_TriggerState_TypeDefinitionIndex = 22942;

	enum class DitherTrigger_TriggerState : ::System::Int32
	{
		Enter = 0,
		Stay = 1,
		Exit = 2,
	};
}
