#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PlayNpcHouseOrderStageScore_ScoreDisplayType_TypeDefinitionIndex = 20662;

	enum class PlayNpcHouseOrderStageScore_ScoreDisplayType : ::System::Int32
	{
		Cozy = 0,
		Style = 1,
		Supplementary = 2,
		Total = 3,
	};
}
