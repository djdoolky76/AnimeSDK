#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Interaction
{
	inline static constexpr unsigned int AxisSign_TypeDefinitionIndex = 47266;

	enum class AxisSign : ::System::Int32
	{
		Yp = 2,
		None = -1,
		Xn = 1,
		Zn = 5,
		Xp = 0,
		Zp = 4,
		Yn = 3,
	};
}
