#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int AttachmentRule_TypeDefinitionIndex = 21983;

	enum class AttachmentRule : ::System::Byte
	{
		SnapToTarget = 0,
		KeepWorld = 1,
		KeepRelative = 2,
	};
}
