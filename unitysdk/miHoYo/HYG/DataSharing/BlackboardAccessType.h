#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int BlackboardAccessType_TypeDefinitionIndex = 3407;

	enum class BlackboardAccessType : ::System::Int32
	{
		Read = 2,
		Write = 4,
	};
}
