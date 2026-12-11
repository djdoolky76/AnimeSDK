#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int AffairLimitIndoorVisitType_TypeDefinitionIndex = 995;

	enum class AffairLimitIndoorVisitType : ::System::Int32
	{
		NeedApply = 0,
		ForbidVisit = 1,
	};
}
