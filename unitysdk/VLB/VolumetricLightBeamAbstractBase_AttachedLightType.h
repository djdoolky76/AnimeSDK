#pragma once
#include "unitysdk/unitysdk.h"

namespace VLB
{
	inline static constexpr unsigned int VolumetricLightBeamAbstractBase_AttachedLightType_TypeDefinitionIndex = 59109;

	enum class VolumetricLightBeamAbstractBase_AttachedLightType : ::System::Int32
	{
		NoLight = 0,
		OtherLight = 1,
		SpotLight = 2,
	};
}
