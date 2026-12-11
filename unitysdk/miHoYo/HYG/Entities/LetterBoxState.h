#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LetterBoxState_TypeDefinitionIndex = 13733;

	enum class LetterBoxState : ::System::Int32
	{
		AllRead = 0,
		HaveUnRead = 1,
	};
}
