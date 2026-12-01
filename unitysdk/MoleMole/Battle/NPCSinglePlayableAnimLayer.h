#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Battle
{
	inline static constexpr unsigned int NPCSinglePlayableAnimLayer_TypeDefinitionIndex = 59934;

	enum class NPCSinglePlayableAnimLayer : ::System::Int32
	{
		Base = 0,
		UpperBody = 1,
		Eyes = 3,
		BlendShape = 2,
		Count = 4,
	};
}
