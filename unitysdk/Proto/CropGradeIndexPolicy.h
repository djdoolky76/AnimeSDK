#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int CropGradeIndexPolicy_TypeDefinitionIndex = 35616;

	enum class CropGradeIndexPolicy : ::System::Int32
	{
		PerStage = 0,
		AllOrNothing = 1,
		AnyStage = 2,
	};
}
