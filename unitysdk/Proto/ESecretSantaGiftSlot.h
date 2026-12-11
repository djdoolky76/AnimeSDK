#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ESecretSantaGiftSlot_TypeDefinitionIndex = 27279;

	enum class ESecretSantaGiftSlot : ::System::Int32
	{
		SecretSantaGiftSlotNone = 0,
		SecretSantaGiftSlotSwap = 1,
		SecretSantaGiftSlotNpc = 2,
		SecretSantaGiftSlotSystem = 3,
	};
}
