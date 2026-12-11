#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ESecretSantaPhase_TypeDefinitionIndex = 32262;

	enum class ESecretSantaPhase : ::System::Int32
	{
		SecretSantaPhaseNone = 0,
		SecretSantaPhaseSubmit = 1,
		SecretSantaPhaseClaim = 2,
		SecretSantaPhaseEnded = 3,
	};
}
