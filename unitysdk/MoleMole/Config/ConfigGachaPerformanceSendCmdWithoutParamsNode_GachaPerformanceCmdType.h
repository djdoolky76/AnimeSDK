#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigGachaPerformanceSendCmdWithoutParamsNode_GachaPerformanceCmdType_TypeDefinitionIndex = 73214;

	enum class ConfigGachaPerformanceSendCmdWithoutParamsNode_GachaPerformanceCmdType : ::System::Int32
	{
		PlayStageRotateScreenEffects = 5,
		ItemStageRarityPerform = 7,
		PlayStageRotateEffect = 6,
		TvRaritySPerform = 0,
		ResetGaussianBlurParams = 2,
		PlaySummonsBornAnimation = 9,
		PlayTextShotTimeline = 8,
		ItemStageRaritySPerform = 1,
		SetTvMatProperty = 4,
		PlayItemShake = 3,
	};
}
