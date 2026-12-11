#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ESecretSantaPlayerState_TypeDefinitionIndex = 26331;

	enum class ESecretSantaPlayerState : ::System::Int32
	{
		SecretSantaPlayerStateNone = 0,
		SecretSantaPlayerStateSubmitted = 1,
		SecretSantaPlayerStateAuditRejected = 2,
		SecretSantaPlayerStateMatched = 3,
	};
}
