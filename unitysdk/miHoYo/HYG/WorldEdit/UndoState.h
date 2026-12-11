#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::WorldEdit
{
	inline static constexpr unsigned int UndoState_TypeDefinitionIndex = 2207;

	enum class UndoState : ::System::Int32
	{
		Unrecorded = 0,
		Recorded = 1,
		UndoApplied = 2,
		RedoApplied = 3,
	};
}
