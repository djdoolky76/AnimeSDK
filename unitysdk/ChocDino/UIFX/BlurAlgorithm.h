#pragma once
#include "unitysdk/unitysdk.h"

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int BlurAlgorithm_TypeDefinitionIndex = 57966;

	enum class BlurAlgorithm : ::System::Int32
	{
		Box = 0,
		MultiBox = 100,
		Gaussian = 1000,
	};
}
