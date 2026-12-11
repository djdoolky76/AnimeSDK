#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal::GPUParticle
{
	inline static constexpr unsigned int RainDrop_State_TypeDefinitionIndex = 47418;

	enum class RainDrop_State : ::System::Int32
	{
		Start = 0,
		Loop = 1,
		End = 2,
	};
}
