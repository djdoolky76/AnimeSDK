#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int CutsceneType_TypeDefinitionIndex = 9419;

	enum class CutsceneType : ::System::Int32
	{
		Normal = 0,
		Skill = 1,
	};
}
