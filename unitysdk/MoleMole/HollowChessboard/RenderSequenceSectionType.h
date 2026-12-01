#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::HollowChessboard
{
	inline static constexpr unsigned int RenderSequenceSectionType_TypeDefinitionIndex = 70948;

	enum class RenderSequenceSectionType : ::System::UInt32
	{
		Effect = 4,
		ScreenContent = 2,
		SceneColorModify = 6,
		UV = 5,
		Sound = 3,
		None = 0,
		All = 1,
	};
}
