#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::FurnitureEdit::Command
{
	inline static constexpr unsigned int ExecuteSource_TypeDefinitionIndex = 20947;

	enum class ExecuteSource : ::System::Int32
	{
		InitSync = 0,
		NormalWithoutRecord = 1,
		NormalWithRecord = 2,
		Undo = 3,
		Redo = 4,
	};
}
