#pragma once
#include "unitysdk/unitysdk.h"

namespace VLB
{
	inline static constexpr unsigned int EffectAbstractBase_ComponentsToChange_TypeDefinitionIndex = 59119;

	enum class EffectAbstractBase_ComponentsToChange : ::System::Int32
	{
		UnityLight = 1,
		VolumetricLightBeam = 2,
		VolumetricDustParticles = 4,
	};
}
