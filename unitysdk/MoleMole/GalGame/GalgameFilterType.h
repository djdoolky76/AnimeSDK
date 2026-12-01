#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int GalgameFilterType_TypeDefinitionIndex = 69633;

	enum class GalgameFilterType : ::System::Int32
	{
		None = 0,
		Connecting = 2,
		Recalling = 1,
		WhiteScreenShaking = 3,
	};
}
