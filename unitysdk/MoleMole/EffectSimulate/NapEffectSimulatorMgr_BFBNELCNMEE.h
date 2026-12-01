#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::EffectSimulate
{
	inline static constexpr unsigned int NapEffectSimulatorMgr_BFBNELCNMEE_TypeDefinitionIndex = 45341;

	enum class NapEffectSimulatorMgr_BFBNELCNMEE : ::System::Int32
	{
		Ghost = 5,
		AvatarMatChange = 1,
		ShaderCustom = 3,
		UI = 4,
		NormalFx = 0,
		PostPrecess = 2,
	};
}
