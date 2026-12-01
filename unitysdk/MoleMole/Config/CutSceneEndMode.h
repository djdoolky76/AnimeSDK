#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int CutSceneEndMode_TypeDefinitionIndex = 42778;

	enum class CutSceneEndMode : ::System::Byte
	{
		PlayFinished = 0,
		Destory = 1,
	};
}
