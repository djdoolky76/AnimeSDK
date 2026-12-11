#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int TakePhotoMode_TypeDefinitionIndex = 32360;

	enum class TakePhotoMode : ::System::Int32
	{
		None = 0,
		ThirdPerson = 1,
		FirstPerson = 2,
		Selfie = 3,
	};
}
