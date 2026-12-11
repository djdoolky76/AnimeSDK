#pragma once
#include "unitysdk/unitysdk.h"

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int MotionBlurSimpleTMP_DirtySource_TypeDefinitionIndex = 60761;

	enum class MotionBlurSimpleTMP_DirtySource : ::System::Byte
	{
		None = 0,
		Transform = 1,
		Vertices = 2,
		SelfForced = 4,
	};
}
