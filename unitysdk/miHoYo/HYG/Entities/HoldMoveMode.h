#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int HoldMoveMode_TypeDefinitionIndex = 22514;

	enum class HoldMoveMode : ::System::UInt32
	{
		Invalid = 0,
		InsectNetMove = 1,
		ReachPilerMove = 2,
		CarryBroomMove = 3,
		UseUmbrellaMove = 4,
		HoldTypeBMove = 5,
	};
}
