#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int CutsceneEffectDisabler_HideMode_TypeDefinitionIndex = 18475;

	enum class CutsceneEffectDisabler_HideMode : ::System::Int32
	{
		Component = 0,
		PrefabPath = 1,
	};
}
