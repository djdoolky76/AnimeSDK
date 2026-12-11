#pragma once
#include "unitysdk/unitysdk.h"

namespace AssetKits::ParticleImage::Enumerations
{
	inline static constexpr unsigned int PlayMode_TypeDefinitionIndex = 59694;

	enum class PlayMode : ::System::Int32
	{
		None = 0,
		OnEnable = 1,
		OnAwake = 2,
	};
}
