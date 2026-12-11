#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::OverheadHint
{
	inline static constexpr unsigned int HintItemState_TypeDefinitionIndex = 21902;

	enum class HintItemState : ::System::Int32
	{
		None = 0,
		Show = 2,
		Hide = 3,
		Remove = 4,
		RemoveAnimOver = 5,
	};
}
