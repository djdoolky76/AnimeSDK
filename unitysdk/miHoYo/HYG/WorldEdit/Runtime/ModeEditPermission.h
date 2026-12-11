#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::WorldEdit::Runtime
{
	inline static constexpr unsigned int ModeEditPermission_TypeDefinitionIndex = 8085;

	enum class ModeEditPermission : ::System::Int32
	{
		None = 0,
		Selectable = 1,
		Retrievable = 4,
		All = -1,
	};
}
