#pragma once
#include "unitysdk/unitysdk.h"

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int MotionBlurReal_DirtySource_TypeDefinitionIndex = 57851;

	enum class MotionBlurReal_DirtySource : ::System::Byte
	{
		None = 0,
		Transform = 1,
		Vertices = 2,
		SelfForced = 4,
	};
}
