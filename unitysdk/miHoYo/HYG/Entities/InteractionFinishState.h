#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int InteractionFinishState_TypeDefinitionIndex = 20996;

	enum class InteractionFinishState : ::System::Byte
	{
		Unknown = 0,
		Active = 1,
		Succeeded = 2,
		Aborted = 3,
	};
}
