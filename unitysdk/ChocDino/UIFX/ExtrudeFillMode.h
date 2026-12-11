#pragma once
#include "unitysdk/unitysdk.h"

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int ExtrudeFillMode_TypeDefinitionIndex = 57885;

	enum class ExtrudeFillMode : ::System::Int32
	{
		Color = 0,
		BiColor = 1,
		Gradient = 2,
		Texture = 3,
	};
}
