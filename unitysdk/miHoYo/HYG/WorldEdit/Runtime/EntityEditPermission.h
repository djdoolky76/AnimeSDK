#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::WorldEdit::Runtime
{
	inline static constexpr unsigned int EntityEditPermission_TypeDefinitionIndex = 981;

	enum class EntityEditPermission : ::System::Int32
	{
		None = 0,
		Selectable = 1,
		Rotatable = 2,
		Retrievable = 4,
		All = -1,
	};
}
