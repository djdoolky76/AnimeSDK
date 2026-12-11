#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PhotographyType_TypeDefinitionIndex = 23869;

	enum class PhotographyType : ::System::Int32
	{
		None = 0,
		ThirdPerson = 1,
		FirstPerson = 2,
		Selfie = 3,
	};
}
