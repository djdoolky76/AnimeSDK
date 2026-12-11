#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FaceDir_TypeDefinitionIndex = 39802;

	enum class FaceDir : ::System::Int32
	{
		None = 0,
		Forward = 1,
		Back = 2,
		Left = 4,
		Right = 8,
		ForwardLeft = 16,
		ForwardRight = 32,
		BackLeft = 64,
		BackRight = 128,
	};
}
