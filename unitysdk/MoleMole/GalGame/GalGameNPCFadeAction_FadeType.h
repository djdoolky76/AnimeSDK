#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int GalGameNPCFadeAction_FadeType_TypeDefinitionIndex = 72561;

	enum class GalGameNPCFadeAction_FadeType : ::System::Byte
	{
		FadeIn = 0,
		FadeOut = 1,
	};
}
