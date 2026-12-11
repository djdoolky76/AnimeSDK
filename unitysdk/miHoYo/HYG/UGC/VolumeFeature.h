#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::UGC
{
	inline static constexpr unsigned int VolumeFeature_TypeDefinitionIndex = 2757;

	enum class VolumeFeature : ::System::Int32
	{
		None = 0,
		CameraLookAtAreaConstraint = 1,
	};
}
