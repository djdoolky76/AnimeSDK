#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int TransformType_TypeDefinitionIndex = 13474;

	enum class TransformType : ::System::Int32
	{
		Matrix = 0,
		MatrixInverse = 1,
		PackedTransform = 2,
	};
}
