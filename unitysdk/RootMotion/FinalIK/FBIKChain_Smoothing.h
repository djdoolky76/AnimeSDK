#pragma once
#include "unitysdk/unitysdk.h"

namespace RootMotion::FinalIK
{
	inline static constexpr unsigned int FBIKChain_Smoothing_TypeDefinitionIndex = 37911;

	enum class FBIKChain_Smoothing : ::System::Int32
	{
		Cubic = 2,
		None = 0,
		Exponential = 1,
	};
}
