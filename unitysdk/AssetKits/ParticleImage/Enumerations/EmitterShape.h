#pragma once
#include "unitysdk/unitysdk.h"

namespace AssetKits::ParticleImage::Enumerations
{
	inline static constexpr unsigned int EmitterShape_TypeDefinitionIndex = 59718;

	enum class EmitterShape : ::System::Int32
	{
		Point = 0,
		Circle = 1,
		Rectangle = 2,
		Line = 3,
		Directional = 4,
	};
}
