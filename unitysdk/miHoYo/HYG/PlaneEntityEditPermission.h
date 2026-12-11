#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PlaneEntityEditPermission_TypeDefinitionIndex = 6288;

	enum class PlaneEntityEditPermission : ::System::Int32
	{
		None = 0,
		Selectable = 1,
		Rotatable = 2,
		Retrievable = 4,
		Placable = 8,
		All = -1,
	};
}
