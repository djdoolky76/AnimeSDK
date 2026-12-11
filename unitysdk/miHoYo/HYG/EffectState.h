#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EffectState_TypeDefinitionIndex = 25100;

	enum class EffectState : ::System::Byte
	{
		Loading = 0,
		Loaded = 1,
		Ready = 2,
		Stopping = 3,
		End = 4,
		LoadFailed = 5,
		Cancelled = 6,
		CancelledWhileLoading = 7,
		CancelledWhileBinding = 8,
	};
}
