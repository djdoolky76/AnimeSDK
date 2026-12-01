#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int FXColorCorrection_SaturationLutMaskMode_TypeDefinitionIndex = 27569;

	enum class FXColorCorrection_SaturationLutMaskMode : ::System::Int32
	{
		SkipNonChar = 2,
		SkipChar = 1,
		DefaultAll = 0,
	};
}
