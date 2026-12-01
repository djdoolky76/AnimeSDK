#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int ScenePerformCameraType_TypeDefinitionIndex = 50436;

	enum class ScenePerformCameraType : ::System::Int32
	{
		SimpleA = 1,
		SurroundB = 2,
		NormalC = 3,
		None = 0,
	};
}
