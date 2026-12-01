#pragma once
#include "unitysdk/unitysdk.h"

namespace FluffyUnderware::Curvy::Controllers
{
	inline static constexpr unsigned int SplineControllerConnectionBehavior_TypeDefinitionIndex = 38419;

	enum class SplineControllerConnectionBehavior : ::System::Int32
	{
		Custom = 4,
		FollowUpOtherwiseRandom = 3,
		RandomSpline = 2,
		FollowUpSpline = 1,
		CurrentSpline = 0,
	};
}
