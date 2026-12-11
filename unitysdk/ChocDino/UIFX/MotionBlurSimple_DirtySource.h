#pragma once
#include "unitysdk/unitysdk.h"

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int MotionBlurSimple_DirtySource_TypeDefinitionIndex = 57942;

	enum class MotionBlurSimple_DirtySource : ::System::Byte
	{
		None = 0,
		Transform = 1,
		Vertices = 2,
		SelfForced = 4,
	};
}
