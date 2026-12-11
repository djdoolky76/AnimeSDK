#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::SeatSlot
{
	inline static constexpr unsigned int SeatSlotCfgSo_SlotDirType_TypeDefinitionIndex = 11296;

	enum class SeatSlotCfgSo_SlotDirType : ::System::Int32
	{
		None = 0,
		Forward = 1,
		Left = 2,
		Right = 4,
		Backward = 8,
		All = 15,
	};
}
