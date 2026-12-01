#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::EffectSimulate
{
	inline static constexpr unsigned int NapEffectSimulatorComponent_IHKCPBAGOME_TypeDefinitionIndex = 47023;

	enum class NapEffectSimulatorComponent_IHKCPBAGOME : ::System::Int32
	{
		CantSendValInJob = 32,
		MakeNodeStart = 1,
		StopComplete = 8,
		TemplateFadeOut = 4,
		ESForceOnMainThread = 64,
		None = 0,
		ToInactive = 16,
		EndNormalState = 2,
	};
}
