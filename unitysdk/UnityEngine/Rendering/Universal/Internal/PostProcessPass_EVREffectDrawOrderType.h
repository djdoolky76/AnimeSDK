#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int PostProcessPass_EVREffectDrawOrderType_TypeDefinitionIndex = 28230;

	enum class PostProcessPass_EVREffectDrawOrderType : ::System::Int32
	{
		None = 1,
		PreUberVREffectNoDistortion = 0,
		PostUberVREffectNoDistortion = 2,
		PostUberVREffectWithVRDistortion = 3,
	};
}
