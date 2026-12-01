#pragma once
#include "unitysdk/unitysdk.h"

namespace FluffyUnderware::Curvy
{
	inline static constexpr unsigned int CurvyInterpolation_TypeDefinitionIndex = 38597;

	enum class CurvyInterpolation : ::System::Int32
	{
		Linear = 0,
		TCB = 2,
		BSpline = 4,
		CatmullRom = 1,
		Bezier = 3,
	};
}
