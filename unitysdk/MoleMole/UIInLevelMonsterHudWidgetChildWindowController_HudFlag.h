#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int UIInLevelMonsterHudWidgetChildWindowController_HudFlag_TypeDefinitionIndex = 87969;

	enum class UIInLevelMonsterHudWidgetChildWindowController_HudFlag : ::System::Int32
	{
		Hide = 16,
		Destroy = 32,
		HeavyAttack = 8,
		PrepareDestroy = 64,
		StunMax = 4,
		Lock = 2,
		Show = 1,
		StunFillGrey = 256,
		Stun = 128,
		StunDestroyDelay = 512,
	};
}
