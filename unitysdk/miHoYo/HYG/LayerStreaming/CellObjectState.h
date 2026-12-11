#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::LayerStreaming
{
	inline static constexpr unsigned int CellObjectState_TypeDefinitionIndex = 19677;

	enum class CellObjectState : ::System::Int32
	{
		Unloaded = 0,
		Loading = 1,
		Pending = 2,
		Active = 3,
	};
}
