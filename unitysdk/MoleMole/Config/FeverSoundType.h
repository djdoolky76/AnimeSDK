#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int FeverSoundType_TypeDefinitionIndex = 87062;

	enum class FeverSoundType : ::System::Int32
	{
		LevelUp = 1,
		MaxLevel = 0,
		ExitFeverMode = 4,
		EnterFeverMode = 3,
		LevelDown = 2,
	};
}
